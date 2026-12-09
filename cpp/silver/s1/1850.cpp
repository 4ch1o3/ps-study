#include <iostream>

using namespace std;

long long gcd(long long n, long long m) {
    if (n < m) {
        n = n ^ m;
        m = n ^ m;
        n = n ^ m;
    }
    long long r = n % m;
    if (r == 0) return m;

    return gcd(m, n % m);
}

int main() {
    long long a, b;
    cin >> a >> b;
    for (int i = 0; i < gcd(a, b) ; i++) {
        cout << "1";
    }

    return 0;
}