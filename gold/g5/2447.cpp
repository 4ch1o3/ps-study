// 2447
#include <iostream>

using namespace std;

int N; // always power of 3

// ***
// *#*
// ***
void draw(int x, int y, int size) {
    if (size == 1) {
        cout << "*";
        return;
    }
    else if (x / (size / 3) % 3 == 1 && y / (size / 3) % 3 == 1) {
        cout << " ";
    }
    else {
        draw(x, y, size / 3);
    }
}

int main() {
    cin >> N;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            draw(i, j, N);
        }
        cout << '\n';
    }
    return 0;
}