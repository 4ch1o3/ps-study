#include <iostream>

using namespace std;

long long powmod(int a, int b, int c) {
    if (b == 0) {
        return 1;
    }

    if (b % 2) { // if b is odd
        return powmod(a % c, (b - 1), c) * (a % c) % c;
    }

    else { // if b is even
        // powmod(a, (b/2), c) ** 2 % c
        long long tmp = powmod(a % c, (b / 2), c);
        return tmp * tmp % c;
    }
}

int main() {
    long long a, b, c;
    int ans = 1;

    cin >> a >> b >> c;

    // without divide and conquer
    // for (int i = 0; i < b; i++) {
        // ans = ans * a % c;
    // }
    ans = powmod(a, b, c);

    // ans %= c;
    cout << ans;

    return 0;
}