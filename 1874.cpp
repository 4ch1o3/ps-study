#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <stack>
#include <queue>

using namespace std;

int main() {
    FASTIO
    int n;
    stack<int> res;
    int* target_stk;
    queue<int> q;

    string ans = "";
    cin >> n;
    target_stk = new int[n];

    for (int i = 0; i < n; i++) {
        cin >> target_stk[i];
    }

    // build stack
    int k = 1;
    while(k <= n) {
        q.push(k);
        k++;
    }

    int idx = 0;
    while(!q.empty()) {
        int tmp;
        if (q.front() == target_stk[idx]) {
            ans += "+";
            tmp = q.front();
            q.pop();
            idx++;
            res.push(tmp);
        }

        else if (target_stk[idx] == res.top()) {
            tmp = res.top();
            idx++;
            res.pop();
        }
    }

    // print result
    while (!res.empty()) {
        if (target_stk[idx--] == res.top()) {
            res.pop();
        }
        else {
            cout << "NO\n";
            break;
        }
    }
    
    if (!res.empty())

    delete[] target_stk;
    return 0;
}