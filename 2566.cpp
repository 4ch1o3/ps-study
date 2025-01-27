#include <iostream>

int main() {
    int nums[9][9];
    int max = 0;
    int max_r = 0, max_c = 0; // position

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            std::cin >> nums[i][j];
        }
    }

    std::cout << std::endl;

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            max = nums[i][j] > max ? nums[i][j] : max;
            max_r = max == nums[i][j] ? i + 1 : max_r;
            max_c = max == nums[i][j] ? j + 1 : max_c;
        }
    }

    std::cout << max << std::endl;
    std::cout << max_r << " " << max_c << std::endl;

    return 0;
}