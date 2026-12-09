#include <iostream>

using namespace std;

int preorder[10001];

int main() {
    int i = 0;


    while (i) {
        cout << preorder[--i] << " ";
    }
    return 0;
}