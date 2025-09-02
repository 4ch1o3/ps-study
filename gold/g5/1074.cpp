// 1074

#include <iostream>
#include <cmath>

using namespace std;

int N, r, c;
int ans = 0;

void dnc(int x, int y, int size) {
    if (x == c && y == r) {
        cout << ans;
        return;
    }

    // inside of bound x <= c < x+size, y <= r < r+size
    if (c < x + size && r < y + size && c >= x && r >= y) {
        dnc(x, y, size / 2);
        dnc(x + size / 2, y, size / 2);
        dnc(x, y + size / 2, size / 2);
        dnc(x + size / 2, y + size / 2, size / 2);
    }
    // out of this square
    else {
        ans += size * size;
    }
}

int main() {
    cin >> N >> r >> c;
    dnc(0, 0, pow(2, N));
    return 0;
}
