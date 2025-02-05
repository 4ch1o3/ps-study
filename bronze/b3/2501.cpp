#include <iostream>

int main() {
    int n = 0;
    int k = 0;
    int cnt = 0;

    std::cin >> n >> k;
    
    for (int i = n; i > 0; i--) {
        if (n % i == 0) {
            // std::cout << n / i;
            cnt += 1;
        }

        if (cnt == k) {
            std::cout << n / i;
            return 0;
        }
    }

    std::cout << "0";
    return 0;
}