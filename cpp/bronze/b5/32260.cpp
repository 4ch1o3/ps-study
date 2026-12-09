#include <iostream>

int sum(int a, int b) {
    int sum = 0;
    sum = a + b;

    return sum;
}

int main() {
    int a = 0;
    int b = 0;

    std::cin >> a >> b;
    std::cout << sum(a, b);

    return 0;
}