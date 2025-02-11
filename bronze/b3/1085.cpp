#include <iostream>

int main() {
    int x, y, w, h;
    int minDist;

    std::cin >> x >> y >> w >> h;
    x = x <= (w - x) ? x : w - x;
    y = y <= (h - y) ? y : h - y;

    minDist = x <= y ? x : y;
    std::cout << minDist;

    return 0;
}