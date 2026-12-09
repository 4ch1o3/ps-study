#include <iostream>
#include <string>

// using namespace std;

std::string plus(int a, int b) {
    std::string str_a = std::to_string(a);
    std::string str_b = std::to_string(b);
    return str_a + str_b;
}

int minus(std::string str_a, int b) {
    int a = std::stoi(str_a);
    return a - b;
}

int main() {
    int a, b, c;
    int ans = 0;
    
    std::cin >> a >> b >> c;

    std::cout << a + b - c << "\n";
    
    ans = minus(plus(a, b), c);
    std::cout << ans << "\n";

    return 0;
}