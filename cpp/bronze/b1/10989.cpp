#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <algorithm>

int count[10001];

int main() {
    // FASTIO
    int n;
    std::cin >> n;

    for (int i = 0; i < n; i++) {
        int temp;
        std::cin >> temp;
        count[temp]++;
    }

    for (int i = 1; i < 10001; i++) {
        while(count[i]--) {
            std::cout << i << '\n';
        }
    }
    return 0;
}