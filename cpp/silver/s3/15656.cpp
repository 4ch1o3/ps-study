#include <iostream>
#include <algorithm>

using namespace std;

int n, m;
int arr[9];
bool isUsed[10];
int z[9];

void func(int k) {
    if (k == m) {
        for (int i = 0;i < m; i++) {
            cout << arr[i] << " ";
        }
        cout << '\n';
        return;
    }

    for (int i = 0; i < n; i++) {
        arr[k] = z[i];
        func(k + 1);
    }
}

int main() {
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        cin >> z[i];
    }
    sort(z, z + n);
    
    func(0);
    return 0;
}