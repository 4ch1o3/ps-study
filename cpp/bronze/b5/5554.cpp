#include <iostream>

using namespace std;

int main() {
    int a, b, c, d;
    int total_sec = 0;
    cin >> a >> b >> c >> d;

    total_sec = a + b + c + d;
    cout << total_sec / 60 << '\n';
    cout << total_sec % 60 << '\n';
    return 0;
}