#include <iostream>

using namespace std;

int arr[100001];
int dp[100001];

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // dp[i]: i번째 수까지 더한 연속합 중 가장 큰 합 
    dp[0] = arr[0];
    for (int i = 1; i < n; i++) {
        int max_sum =  dp[i - 1] + arr[i];
        
        // 자기 자신 또는 앞까지의 합
        dp[i] = max(arr[i], max_sum);
    }

    int ans = dp[0];
    for (int i = 0; i < n; i++) {
        if (ans < dp[i]) ans = dp[i];
    }
    cout << ans << '\n';

    return 0;
}