#include <iostream>

using namespace std;

int n;
int dp[1001];
int arr[1001];

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        dp[i] = 1;
        for (int j = 0; j < n; j++) {
            if (arr[i] < arr[j]) {
                dp[i] = max(dp[j] + 1, dp[i]);
            }
        }
    }

    int max = 1;
    for (int i = 0; i < n; i++) {
        if (max < dp[i])
        max = dp[i];
    }
    cout << max << '\n';

    return 0;
}