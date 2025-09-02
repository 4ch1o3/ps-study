#include <iostream>

using namespace std;

int N; // always power of 3


void draw(int x, int y, int size) {
    // 다시 생각해보셈!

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