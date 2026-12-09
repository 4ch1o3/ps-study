#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

void get_min_dist() {
    

}

int main() {
    int n;
    vector<pair<int, int> > points;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        points.push_back(make_pair(x, y));
    }

    sort(points.begin(), points.end());


    return 0;
}