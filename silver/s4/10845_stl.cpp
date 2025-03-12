#include <iostream>
#include <queue>

#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

using namespace std;

int main() {
    int n;
    queue<int> q;
    cin >> n;

    while (n--) {
        string cmd;
        cin >> cmd;

        if (cmd == "push") {
            int x;
            cin >> x;
            q.push(x);
        }
        else if (cmd == "pop") {
            if (!q.empty()) {
                cout << q.front() << '\n';
                q.pop();
            }
            else {
                cout << -1 << '\n';
            }
        }
        else if (cmd == "size") {
            cout << q.size() << '\n';
        }
        else if (cmd == "empty") {
            if (!q.empty()) {
                cout << 0 << '\n';
            }
            else {
                cout << 1 << '\n';
            }
        }
        else if (cmd == "front") {
            if (!q.empty()) {
                cout << q.front() << '\n';
            }
            else {
                cout << -1 << '\n';
            }
        }
        else if (cmd == "back") {
            if (!q.empty()) {
                cout << q.back() << '\n';
            }
            else {
                cout << -1 << '\n';
            }
        }
    }
    return 0;
}