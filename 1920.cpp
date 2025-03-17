#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <algorithm>

using namespace std;

// range must be sorted in advance
bool BinarySearch(int x, long long range[], int len) {
    int start = 0;
    int end = len - 1;

    while (start <= end) {
        int mid = (start + end) / 2;
        // cout << "mid: " << mid << '\n';
        if (range[mid] == x) return true;
        else if (range[mid] < x)
            start = mid + 1;
        else 
            end = mid - 1;
    }

    return false;
}

int main() {
    FASTIO
    long long n;
    long long m;

    cin >> n;

    long long* arr = new long long[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    sort(arr, arr + n);

    cin >> m;
    long long* target = new long long[m];

    for (int i = 0; i < m; i++) {
        cin >> target[i];
    }

    for (int i = 0; i < m; i++) {
        if (BinarySearch(target[i], arr, n)) {
            cout << 1 << '\n';
        }
        else {
            cout << 0 << '\n';
        }
    }

    delete[] arr;
    delete[] target;
    return 0;
}