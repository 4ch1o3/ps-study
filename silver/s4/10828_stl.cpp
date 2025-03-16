#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <stack>

using namespace std;

int main() {
    FASTIO
    stack<int> st;
    
    int n = 0; 
    cin >> n;

    while (n--) {
        string cmd;
        cin >> cmd;

        if (cmd == "push") {
            int x;
            cin >> x;
            st.push(x);
        }

        else if (cmd == "pop") {
            if (!st.empty()) {
                cout << st.top() << '\n';
                st.pop();
            }
            else {
                cout << -1 << '\n';
            }
        }
        else if (cmd == "size") {
            cout << st.size() << '\n';
        }
        else if (cmd == "empty") {
            cout << (st.empty() ? 1 : 0) << '\n';
        }
        else if (cmd == "top") {
            if (!st.empty()) {
                cout << st.top() << '\n';
            }
            else {
                cout << -1 << '\n';
            }
        }
    }
    return 0;
}