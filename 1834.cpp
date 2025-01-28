#include <iostream>

int main() {
    int n;
    long long sum = 0;

    std::cin >> n;

    for (int i = 1; i < n; i++) {
        sum += (long) n * i + i;
    }

    std::cout << sum << std::endl;

    return 0;
}