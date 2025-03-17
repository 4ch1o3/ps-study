#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>

using namespace std;

bool isPrimeNumber(int x) {
    if (x == 1) return true;
    for (int i = 2; i < x; i++) {
        if (x % i == 0) {
            return true;
        }
    }
    return false;
}

int main() {
    FASTIO
    
    int n;
    int cnt = 0;
    cin >> n;

    while (n--) {
        int num;
        cin >> num;

        cnt += isPrimeNumber(num) ? 0 : 1;
    }

    cout << cnt << '\n';
    return 0;
}