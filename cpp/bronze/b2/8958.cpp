#include <iostream>

int main() {
    int t;
    int score = 0;
    int extra = 0;
    std::string test = "";
    std::cin >> t;

    while (t--) {
        std::cin >> test;

        score = 0;
        extra = 0;

        for (char ch : test) {
            if (ch == 'O') {
                extra++;
                score += extra;
            }

            else {
                extra = 0;
            }
        }
    
        std::cout << score << '\n';
    }

    return 0;
}