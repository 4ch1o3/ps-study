#include <iostream>
#include <string>

int get_constructor(int n) {
    std::string str_n = std::to_string(n);
    int len = str_n.length();
    int divide_sum = 0;

    for (int i = 0; i < n; i++) {
        int temp = i;
        divide_sum = 0;
        divide_sum += temp;

        for (int j = 0; j < len; j++) {
            // std::cout << "temp: " << temp << "\n";
            divide_sum += temp % 10;
            // std::cout << temp % 10 << '\n';
            temp /= 10;
        }
        // std::cout << "sum: " << divide_sum <<  "\n" << std::endl;
       

        if (divide_sum == n) {
            return i;
            break;
        }

        else {
            continue;
        }
    }

    return 0;
    
}

int main() {
    int n;

    std::cin >> n;
    
    std::cout << get_constructor(n) << '\n';
    return 0;
}