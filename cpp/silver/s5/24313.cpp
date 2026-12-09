#include <iostream>

int main() {
    int a1, a0;
    std::cin >> a1 >> a0;

    int c;
    std::cin >> c;

    int n0;
    std::cin >> n0;

    if (a1 * n0 + a0 <= c * n0 && a1 <= c)
        std::cout << 1 << "\n";
    else
        std::cout << 0 << "\n";

    return 0;
}