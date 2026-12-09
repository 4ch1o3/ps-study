// 24267
#include <iostream>

int main() {
    long long n;

    std::cin >> n;
    std::cout << (n * (n - 1) * (n - 2)) / 6 << "\n";
    std::cout << 3;
    return 0;
}

/*
example

n=7
i=1 j=2 k=3
        k=4
        k=5
        k=6
        k=7
    j=3 k=4
        k=5
        k=6
        k=7
    j=4 k=5
        k=6
        k=7
    j=5 k=6
        k=7
    j=6 k=7

1 2 3 4 5 6 7
    3 4 5 6 7
      4 5 6 7
        5 6 7
          6 7

2 3 4 5 6 7
  3 4 5 6 7
    4 5 6 7
      5 6 7
        6 7

3 4 5 6 7
  4 5 6 7
    5 6 7
      6 7

4 5 6 7
  5 6 7
    6 7

5 6 7
  6 7


*/