#include <iostream>

using namespace std;

int n;
int arr[1001];
int z[1001];

int binary_search(int start, int end, int target) {
    int ans = 0;
    while (start <= end) {
        int mid = (start + end) / 2;

        if (arr[mid] >= target) {
            ans = mid;
            end = mid - 1;
        } else {
            start = mid + 1;
        }
    }

    return ans;
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> z[i];
    }
    
    arr[0] = z[0];
    int idx = 0;
    
    for (int i = 1; i < n; i++) {
        if (arr[idx] < z[i]) {
            arr[++idx] = z[i];
        }
        else {
            int new_idx = binary_search(0, idx, z[i]);
            arr[new_idx] = z[i];
        }
    }

    cout << idx + 1<< '\n';
    return 0;
}