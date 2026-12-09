#include <iostream>

using namespace std;

int n;

struct Node {
    char v;
    Node* left;
    Node* right;

    Node(int val) : v(val), left(nullptr), right(nullptr) {}
};

Node* build_tree() {
    char val, left_val, right_val;
    cin >> val >> left_val >> right_val;

    Node* root = new Node(val);

    if (left_val != '.') {
        root->left = build_tree();
    } else {
        root->left = nullptr;
    }

    if (right_val != '.') {
        root->right = build_tree();
    } else {
        root->right = nullptr;
    }

    return root;
}

void delete_tree(Node* curr) {
    // edge node
    if (curr->left == nullptr && curr->right == nullptr) {
        delete curr;
        return;
    }

    if (curr->left != nullptr) {
        delete_tree(curr->left);
    } 
    
    if (curr->right != nullptr) {
        delete_tree(curr->right);
    }

    delete curr;
}

// L - Root - R
Node* inorder(Node* curr) {
    cout << inorder(curr->left)->v;
    cout << curr->v;
    cout << inorder(curr->right)->v;

    return curr;
}

// Root - L - R
Node* preorder(Node* curr) {
    cout << curr->v;
    cout << preorder(curr->left)->v;
    cout << preorder(curr->right)->v;

    return curr;
}

// L - R - Root
Node* postorder(Node* curr) {
    cout << postorder(curr->left)->v;
    cout << postorder(curr->right)->v;
    cout << curr->v;

    return curr;
}

int main() {
    cin >> n;
    Node* root = nullptr;

    root = build_tree();
    preorder(root);
    inorder(root);
    postorder(root);

    // delete_tree(root);
    
    return 0;
}