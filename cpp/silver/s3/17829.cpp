#define FASTIO ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#include <iostream>
#include <algorithm>

using namespace std;

int arr[1024][1024];

int dnc(int r, int c, int size) {
    vector<int> v;

    if (size == 2) {
        v.push_back(arr[r][c]);
        v.push_back(arr[r][c + 1]);
        v.push_back(arr[r + 1][c]);
        v.push_back(arr[r + 1][c + 1]);
    }
    else {
        v.push_back(dnc(r, c, size / 2));
        v.push_back(dnc(r + size / 2, c, size / 2));
        v.push_back(dnc(r, c + size / 2, size / 2));
        v.push_back(dnc(r + size / 2, c + size / 2, size / 2));
    }
    sort(v.begin(), v.end());

    return v[2];
}

int main() {
    FASTIO
    int n = 0;
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    cout << dnc(0, 0, n) << '\n';

    // DEBUG
    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < n; j++) {
    //         cout << arr[i][j];
    //     }
    //     cout << '\n';
    // }

    return 0;
}