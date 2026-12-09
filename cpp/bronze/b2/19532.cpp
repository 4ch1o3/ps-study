#include <iostream>

using namespace std;

int main() {
    int a, b, c, d, e, f;
    int ans_x = 0; int ans_y = 0;

    cin >> a >> b >> c >> d >> e >> f;
    
    // brute force
    for (int x = -999; x <= 999; x++) {
        for (int y = -999; y <= 999; y++) {
            if (a * x + b * y == c && d * x + e * y == f) {
                ans_x = x;
                ans_y = y;
                break;
            }
        }
    }
    cout << ans_x << " " << ans_y << "\n";

    return 0;
}