#include <iostream>

int main() {
    int n;
    std::string str_n, front, back;
    int len, mul_front, mul_back = 0;

    std::cin >> n;

    // convert n to string
    str_n = std::to_string(n);

    // get length of n
    len = str_n.length();

    // slice n(str) (len-1) times, multiply each number
    for (int i = 1; i < len; i++) {
        mul_front = 1, mul_back = 1;

        back = str_n.substr(i);
        front = str_n.substr(0, i);
        
        // // debug print
        // std::cout << front << " / " << back << std::endl;

        // multiply
        for (int j = 0; j < front.length(); j++) {
            mul_front *= (int) (front[j] - '0');
        }

        for (int k = 0; k < back.length(); k++) {
            mul_back *= (int) (back[k] - '0');
        }

        // terminate if results are equal
        if (mul_front == mul_back) {
            std::cout << "YES" << std::endl;
            return 0;
        }
    }

    std::cout << "NO" << std::endl;
    return 0;
}
