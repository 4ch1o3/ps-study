#include <iostream>

char input[5][15];

int main() {  
    for (int i = 0; i < 5; i++) {
        std::cin >> input[i];
    }

    for (int j = 0; j < 15; j++) {
        for (int i = 0; i < 5; i++) {
            if (input[i][j] != '\0') {
                std::cout << input[i][j];
            }
        }
    }
}