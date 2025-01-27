#include <iostream>

int main() {
    int n;
    int quotient, remainder;
    int sum = 0;

    std::cin >> n;

    for (int i = 1; i < n; i++) {
        sum += n * i + i;
    }

    std::cout << sum << std::endl;

    return 0;
}