#define FASTIO ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

#include <iostream>

using namespace std;

int gcd(int a, int b) {
    // int r;
    // while (b) {
    //     r = a % b;
    //     a = b;
    //     b = r;
    // }
    // return a;
    return b ? gcd(b, a % b) : a;
}

int lcm(int a, int b) {
    return a * b / gcd(a, b);
}

int main() {
    FASTIO
    int a, b;
    cin >> a >> b;

    if (a < b)
    {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }

    cout << gcd(a, b) << '\n' << lcm(a, b) << '\n';
    return 0;
}