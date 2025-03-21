#include <iostream>
#include <vector>

#define N 51

using namespace std;

int main() {
    int n;
    int m;
    int ans = 0;

    vector<int> target;
    vector<int> deq;

    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int temp;
        cin >> temp;
        target.push_back(temp);
    }

    for (int j = 0; j < n; j++) {
        deq.push_back(j);
    }

    while (!target.empty()) {
        if (deq[0] == target[0]) {
            // 
        }
    }

}