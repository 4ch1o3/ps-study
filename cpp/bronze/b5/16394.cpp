#include <iostream>
#define ESTABLISHED 1946
#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

using namespace std;

int main() {
    FASTIO
    int year;
    cin >> year;
    cout << year - ESTABLISHED << '\n';
    return 0;
}