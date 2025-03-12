#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int n, l;
    cin >> n >> l;

    int* fruit = new int[n];
    // there's no need to eat fruit in given order
    // while (n--) {
    //     int fruit;
    //     cin >> fruit;

    //     if (fruit <= l) l++;
    // }

    for (int i = 0; i < n; i++) {
        cin >> fruit[i];
    }

    sort(fruit, fruit + n);

    for (int i = 0; i < n; i++) {
        if (fruit[i] <= l) l++;
    }

    cout << l;
    delete[] fruit;
    return 0;
}