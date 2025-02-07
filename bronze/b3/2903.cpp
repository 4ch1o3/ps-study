#include <iostream>
#include <cmath>

using namespace std;
int main() {
    int n = 0;
    int k = 2; // starting with square

    cin >> n;
    for (int i = 0; i < n; i++) {
        k = 2 * k - 1;
    }

    n = (int) pow(k, 2);
    cout << n;

    return 0;
}