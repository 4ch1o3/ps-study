#include <iostream>

int main() {
    int n;
    int ans = 1;
    
    std::cin >> n;

    while (n) {
        ans *= n;
        n--;
    }

    std::cout << ans << '\n';
    
    return 0;
}