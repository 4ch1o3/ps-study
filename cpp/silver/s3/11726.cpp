// 11726
#define FASTIO ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

#include <iostream>

using namespace std;

int dp[1001];

int main() {
    FASTIO
    long long n = 0;
    cin >> n;

    dp[1] = 1;
    dp[2] = 2;

    for (int i = 3; i <= 1001; i++) {
        dp[i] = (dp[i - 1] + dp[i - 2]) % 10007;
    }

    cout << dp[n] << '\n';

    return 0;
}