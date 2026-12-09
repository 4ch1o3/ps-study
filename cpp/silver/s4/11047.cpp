#include <iostream>

using namespace std;

int main() {
    int n, k;
    int ans = 0;
    cin >> n >> k;

    int* arr = new int[n];
    while (n--) {
        cin >> arr[n];
    }

    int i = 0;
    while (k > 0) {
        while (k / arr[i] > 0) {
            k -= arr[i];
            ans++;
        }
        i++;
    }

    cout << ans << '\n';
    delete[] arr;
    return 0;
}