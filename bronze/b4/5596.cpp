#include <iostream>

using namespace std;
int main() {
    int a[4];
    int b[4];

    int sum_a = 0;
    int sum_b = 0;

    for (int i = 0; i < 4; i++) {
        cin >> a[i];
        sum_a += a[i];
    }
    for (int i = 0; i < 4; i++) {
        cin >> b[i];
        sum_b += b[i];
    }

    cout << ((sum_a > sum_b) ? sum_a : sum_b) << '\n';
    return 0;
}