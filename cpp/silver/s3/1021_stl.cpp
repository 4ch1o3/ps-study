#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <deque>
#include <vector>
#include <algorithm>

using namespace std;

void RotateLeft(deque<int>& dq) {
    int temp = dq.front();
    dq.pop_front();
    dq.push_back(temp);
}

void RotateRight(deque<int>& dq) {
    int temp = dq.back();
    dq.pop_back();
    dq.push_front(temp);
}

int main() {
    FASTIO
    int n;
    int m;
    int ans = 0;
    cin >> n >> m;

    vector<int> target;
    deque<int> dq;

    for (int i = 0; i < m; i++) {
        int tmp;
        cin >> tmp;
        target.push_back(tmp);
    }

    while (n--) {
        dq.push_front(n + 1); 
    }

    for (int t : target) {
        while(dq.front() != t) {
            auto it = find(dq.begin(), dq.end(), t);
            int idx = distance(dq.begin(), it);

            // if near front
            if (idx < dq.size() - idx) {
                RotateLeft(dq);
                ans++; 
            }
            // if near back
            else {
                RotateRight(dq);
                ans++;
            }
        }
        dq.pop_front();
    }

    cout << ans << '\n';
    return 0;
}