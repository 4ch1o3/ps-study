#define FASTIO ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

#include <iostream>
#include <stack>

using namespace std;

int main() {
    FASTIO
    
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string s;
        stack<int> stk;
        cin >> s;

        for (int j = 0; j < s.length(); j++) {
            if (s[j] == '(') {
                stk.push(s[j]);
                continue;
            }

            if (s[j] == ')' && !stk.empty()) {
                stk.pop();
                continue;
            }
            else {
                stk.push(')');
                break;
            }
        }

        if (stk.empty()) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
    }

    return 0;
}