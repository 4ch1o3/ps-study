#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <stack>

using namespace std;

int main() {
    FASTIO
    int n;
    long long cnt = 0;
    stack<pair<int, int> > stk; // height, # of this height

    cin >> n;

    // for n people
    while (n--) {
        // cout << "current cnt: " << cnt << '\n';
        pair<int, int> next;
        cin >> next.first;
        next.second = 1;
        
            // taller than top
            while (!stk.empty() && stk.top().first <= next.first) {
                cnt += stk.top().second;
                // same height        
                if (stk.top().first == next.first) {          
                    next.second += stk.top().second;
                    stk.pop();
                    break;
                }

                stk.pop();
                // cnt++;
            }
        
        // shorter than top
        if (!stk.empty()) cnt++;
            stk.push(next);
        
        /* DEBUG */
        // cout << "\t\t-----RESULT-----\n";
        // if (stk.empty()) {
        //     cout << "\t\tstack is empty\n";
        // } else {
        //     cout << "\t\tstack size: " << stk.size() << ", top is: " << stk.top().first << ", top has " << stk.top().second << " same elements" << '\n';
        //     cout << "\t\tcount: " << cnt << '\n';
        // }
        // cout << "\t\t----------------\n";
    }

    cout << cnt << '\n';

    return 0;
}