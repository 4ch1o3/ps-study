#include <iostream>

using namespace std;

long long dp[1000001];

int main() {
    int n;
    cin >> n;

    dp[0] = 0;
    dp[1] = 1;

    for (int i = 2; i < 1000001; i++) {
        dp[i] = (dp[i - 2] + dp[i - 1]) % 1000000007;
    }

    cout << dp[n] << '\n';
    return 0;
}