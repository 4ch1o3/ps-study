#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    FASTIO
    int side[3];

    while (1) {
        for (int i = 0; i < 3; i++) {
            cin >> side[i];
        }
        if (side[0] == 0 && side[1] == 0 && side[2] == 0) break;

        sort(side, side + 3);
        
        int a = side[0];
        int b = side[1];
        int c = side[2];

        if (a * a + b * b == c * c)
            cout << "right\n";
        else
            cout << "wrong\n";
    }

    return 0;
}