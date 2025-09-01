#include <iostream>
#include <algorithm>

using namespace std;

bool compare(int a, int b) {
    if (a >= b) 
        return true;
    else 
        return false;
    
}

int main() {
    string n;
    cin >> n;

    int len = n.length(); 

    int* arr = new int[len]();

    for (int i = 0; i < len; i++) {
        arr[i] = n[i] - '0';
    }

    sort(arr, arr + len, compare);

    for (int i = 0; i < len; i++) {
        cout << arr[i];
    }
    
    delete[] arr;
    return 0;
}