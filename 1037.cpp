#include <iostream>
#include <algorithm>

int main() {
    int k;
    std::cin >> k;
    
    int factors[k];
    for (int i = 0; i < k; i++) {
        std::cin >> factors[i];
        // std::cout << factors[i] << std::endl;
    }

    std::sort(factors, factors + k);

    std::cout << factors[0] * factors[k-1] << std::endl;
    return 0;
}