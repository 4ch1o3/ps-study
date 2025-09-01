#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main() {
    string s;
    string ans;

    stack<char> stk;

    getline(cin, s);
    int len = s.length();

    int i = 0;

    while (i < len) {
        while (s[i] != '<' && i < len) {
            if (s[i] == 32) break;           
            stk.push(s[i]);
            i++;
        }

        while (!stk.empty()) {
            ans += stk.top();
            stk.pop();
        }

        if (s[i] == ' ') {
            ans += ' ';
            i++;
        }

        if (s[i] == '<') {
            while (s[i] != '>') {
                ans += s[i];
                i++;
            }
            ans += '>';
            i++;
        }
    }

    // while (!stk.empty()) {
    //     ans += stk.top();
    //     stk.pop();
    // }

    cout << ans << '\n';

    return 0;
}


