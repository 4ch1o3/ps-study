#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    FASTIO
    
    int T;
    int n, m;
    

    cin >> T;

    while(T--) { // for each test case
        int cnt = 0;
        vector<int> priority;
        queue<pair<int, int>> q; // pair of <priority, index>
        cin >> n >> m;

        for (int i = 0; i < n; i++) {
            int temp;
            cin >> temp;
            priority.push_back(temp);
            if (i == m) { // if asked index
                q.push({temp, 1});
            }
            else {
                q.push({temp, 0});
            }
            // only one element in q has 1 in its index
        }
        sort(priority.begin(), priority.end());

        while(1) {
            // last element in priority is the highest
            // first element in queue is first-pushed

            // if first element in queue has the highest priority
            if (priority.back() == q.front().first) {
                // and is the searched one
                if (q.front().second == 1) {
                    cnt++;
                    break;
                }
                // is not the searched one
                else {
                    priority.pop_back();
                    q.pop();
                    cnt++;
                }
            }
            else {
                // rotate
                q.push({q.front().first, q.front().second});
                q.pop();
            }
        }
        std::cout << cnt << '\n';
    }
    
    return 0;
}