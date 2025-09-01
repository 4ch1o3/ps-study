#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool comp(const pair<int, int> a, const pair<int, int> b) {
    if (a.first == b.first) {
        return a.second < b.second;
    }
    else {
        return a.first < b.first;
    }
}

int main() {
    int n;
    vector<pair<int, int> > coords;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        coords.push_back(make_pair(x, y));
    }

    sort(coords.begin(), coords.end(), comp);

    for (int i = 0; i < n; i++) {
        cout << coords[i].first << " " << coords[i].second << '\n';
    }

    return 0;
}