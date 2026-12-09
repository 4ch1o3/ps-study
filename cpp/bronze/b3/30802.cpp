#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>

using namespace std;

int main() {
    FASTIO
    
    int n;
    int size[6];
    int t, p;
    int ans_t = 0;

    cin >> n;
    for (int i = 0; i < 6; i++) {
        cin >> size[i];
    }
    cin >> t >> p;

    for (int i = 0; i < 6; i++) {
        if (size[i] == 0) continue;

        if (size[i] % t == 0) {
            ans_t += size[i] / t;
        }
        else {
            ans_t += size[i] / t + 1; 
        }
    }

    cout << ans_t << '\n';

    cout << n / p << " " << n % p << '\n';
    
    return 0;
}