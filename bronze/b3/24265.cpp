#include <iostream>

int main() {
    long long n;
    long long ans = 0;
    std::cin >> n;

    ans = (n * (n - 1)) / 2;

    std::cout << ans << "\n";
    std::cout << 2;

    return 0;
}

/*
example

i: 1 to n-1 -> n-1 times
j: i+1 to n ->

n = 7:
i = 1
    j = 2 3 4 5 6 7
i = 2
    j = 3 4 5 6 7
i = 3
    j = 4 5 6 7
i = 4
    j = 5 6 7
i = 5
    j = 6 7
i = 6
    j = 7
-> 21

*/