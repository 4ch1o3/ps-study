#include <iostream>

using namespace std;

int n, m;
int arr[8];

void func(int k) {
    // m개 element가 다 찼따
    if (k == m) {
        for (int i = 0; i < m; i++) {
            cout << arr[i] << " ";
        }
        cout << '\n';
        return;
    }

    for (int i = 0; i < n; i++) {
        arr[k] = i + 1;
        func(k + 1);
    }
}

int main() {
    cin >> n >> m;
    func(0);

    return 0;
}