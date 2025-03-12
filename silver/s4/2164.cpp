#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <queue>

using namespace std;

int main() {
    FASTIO
    
    queue<int> q;
    int n;
    cin >> n;

    // build queue
    for (int i = 1; i <= n; i++) {
        q.push(i);
    }

    while (q.size() != 1) {
        int temp = 0;
        q.pop(); // remove top card
        temp = q.front();
        // move top card under bottom
        q.pop();
        q.push(temp);

    }
    cout << q.front() << '\n';

    return 0;
}