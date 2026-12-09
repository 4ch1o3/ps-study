#include <iostream>

using namespace std;

int main() {
    int l, a, b, c, d;
    cin >> l >> a >> b >> c >> d;
    int day = 0;

    if (a / c >= b / d) {
        day = l - a / c - (a % c == 0 ? 0 : 1); 
    }
    else {
        day = l - b / d - (b % d == 0 ? 0 : 1);
    }

    cout << day << '\n';
    return 0;
}