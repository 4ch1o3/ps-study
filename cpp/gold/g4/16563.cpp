#define FASTIO ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define N 5000001
#include <iostream>

using namespace std;

int sieve[N];

void make_sieve() {
    for (int i = 0; i < N; i++) {
        sieve[i] = i;
    }

    for (int i = 2; i * i < N; i++) {
        for (int j = i * i; j < N; j += i) {
            if (sieve[j] == j)
            sieve[j] = i;
        }
    }
}

int main() {
    FASTIO
    int t;
    cin >> t;
    make_sieve(); 

    while (t--) {
        int n;
        cin >> n;
        
        while (n > 1) {
            cout << sieve[n] << " ";
            n /= sieve[n];
        }
        if (n > 1) cout << n << '\n';
    }
    
    return 0;
}