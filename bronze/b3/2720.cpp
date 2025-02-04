#include <iostream>

int divide(int dividend, int divisor) {
    int ans;
    ans = dividend / divisor;

    return ans;
}

int main() {
    int change;
    int t = 0;
    int q, d, n, p;

    std::cin >> t;
    for (int i = 0; i < t; i++) {
        std::cin >> change;

        q = divide(change, 25);
        change = change % 25;
        // std::cout << change;

        d = divide(change, 10);
        change %= 10;

        n = divide(change, 5);
        change %= 5;

        p = divide(change, 1);
        change %= 1;

        printf("%d %d %d %d\n", q, d, n, p);
    }

    return 0;
}