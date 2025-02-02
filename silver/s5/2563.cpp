#include <iostream>

int paper[100][100]; // initialized with all 0

int main() {
    int n; // amount of colored paper
    int r, c = 0;
    int cnt = 0;

    std::cin >> n;

    for (int i = 0; i < n; i++) {
        r = 0, c = 0;

        std::cin >> r >> c;

        for (int m = r; m < r + 10; m++) {
            for (int k = c; k < c + 10; k++) {
                // if (paper[m][n] == 1)
                //     continue;

                paper[m][k] = 1;
            }
        }
    }

    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            if (paper[i][j] == 1) {
                cnt += 1;
            }
        }
    }

    std::cout << cnt << "\n";

    return 0;    
}