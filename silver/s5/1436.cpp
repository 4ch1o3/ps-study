#include <iostream>
#include <string>

int main() {
    int n;
    int temp = 666;
    int cnt = 0;

    std::cin >> n;
    
    while(1) {
        if (std::to_string(temp).find("666") != std::string::npos) cnt++;

        if (cnt == n) break;
        temp++;
    }
    std::cout << temp << '\n';

    return 0;
}