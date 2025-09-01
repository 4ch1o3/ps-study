#include <iostream>

using namespace std;
int main() {
    int n = 5;
    int sum = 0;
    while (n--) {
        int score;
        cin >> score;
        sum += score;
    }

    cout << sum << '\n';
    return 0;
}