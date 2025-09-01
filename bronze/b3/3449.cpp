#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string a, b;
        cin >> a >> b;
        int d = 0;

        for (int i = 0; i < a.length(); i++) {
            if (a[i] != b[i]) {
                d++;
            }
        }
        
        cout << "Hamming distance is " << d << ".\n";
    }
    return 0;
}