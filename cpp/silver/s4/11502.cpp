// 11502
#include <iostream>
#include <vector>

using namespace std;

int primes[1001];

void setPrimes() {
    for (int i = 2; i < 1000; i++) {
        if (i == 1) continue;
        for (int j = i + i; j < 1000; j+=i) {
            primes[j] = 1; // not prime
        }
    }
}

void getThreePrimes(int n) {
    for (int i = 2; i < n; i++) {
        if (primes[i] == 1) continue;
        for (int j = 2; j < n; j++) {
            if (primes[j] == 1) continue;
            for (int k = 2; k < n; k++) {
                if (primes[k] == 1) continue;

                if (i + j + k == n) {
                    cout << i << " " << j << " " << k << '\n';
                    return;
                }
            }
        }
    }
    cout << 0 << '\n';
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        // each test case
        int n;

        cin >> n;

        setPrimes();
        getThreePrimes(n);
    }

    return 0;
}