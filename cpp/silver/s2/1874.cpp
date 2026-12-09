#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <stack>
#include <queue>
#include <vector>

using namespace std;

int main() {
    FASTIO
    int n;
    vector<int> seq; // input seq
    queue<int> elements; // stores 1 to n
    vector<int> output; // use for comparison with input
    stack<int> stk; // use for making output
    string ans = ""; // store operations

    cin >> n;
    
    // get input seq
   for (int i = 0; i < n; i++) {
        int temp;
        cin >> temp;
        seq.push_back(temp);
    }

    // make sorted elements for making output
    for (int i = 1; i <= n; i++) {
        elements.push(i);
    }

    // make output
    int idx = 0;

    while (idx < n) {
        /*
            right number at front of the elements - it doesn't work like this
        */ 
        // if (!elements.empty() && elements.front() == seq[idx]) {
        //     // cout << "right order, right number\n";
        //     output.push_back(elements.front());
        //     elements.pop();
        //     idx++;

        // right number on top of the stack, elements don't need to be !empty
        if (!stk.empty() && stk.top() == seq[idx]) {
            // cout << "right number at the top of the stack\n";
            output.push_back(stk.top());
            stk.pop();
            ans += "-\n";
            idx++;
        }

        // elements left, but no right number in both containers
        else if (!elements.empty() && idx < n) {
            stk.push(elements.front());
            elements.pop();
            ans += "+\n";
        }

        else break; // elements is empty
    }

    // DEBUG PRINT
    // for (int i = 0; i < output.size(); i++) {
    //     cout << output[i] << " ";
    // }
    // cout << '\n';

    if (seq == output) {
        cout << ans;
    }
    else {
        cout << "NO\n";
    }

    return 0;
}