// 2839
#define FASTIO ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#include <iostream>

using namespace std;

int dp[5001];

int main() {
    int n;    
    cin >> n;

    // init
    for (int i = 0; i < 5000; i++) {
        dp[i] = -1;
    }
    
    // initialize
    dp[3] = 1;
    dp[5] = 1;

    // build table
    for (int i = 6; i < 5001; i++) {
        if (dp[i - 3] != -1) {
            dp[i] = dp[i - 3] + 1;
        }

        if (dp[i - 5] != -1) {
            dp[i] = dp[i] != -1 ? min(dp[i], dp[i - 5] + 1) : dp[i - 5] + 1;
        }
    }

    cout << dp[n] << '\n';
    return 0;
}