#include <iostream>

int main() {
    int coord[3][2] = { 0, };
    int ans[2] = { 0, };

    for (int i = 0; i < 3; i++) {
        std::cin >> coord[i][0] >> coord[i][1];
    }

    for (int i = 0; i < 2; i++) {
        if (coord[0][i] == coord[1][i]) {
            ans[i] = coord[2][i];
        }

        else if (coord[0][i] == coord[2][i]) {
            ans[i] = coord[1][i];
        }

        else {
            ans[i] = coord[0][i];
        }
    }

    std::cout << ans[0] << " " << ans[1];
    
    return 0;
}