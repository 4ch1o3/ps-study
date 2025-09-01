#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    vector<int> tree;
    int ans = 0;
    int max = 0;

    cin >> n;

    while (n--) {
        int t;
        cin >> t;
        tree.push_back(t);
    }

    for (int i = 0; i < tree.size(); i++) {
        ans = tree[i] - tree.size() + i;
        // cout << ans << " " << max << '\n';
        if (max < ans) max = ans;
    }
    cout << max << '\n';

    return 0;
}