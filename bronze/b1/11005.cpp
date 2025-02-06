#include <iostream>

using namespace std;
int main() {
    int n;
    int b;
    string b_n;

    cin >> n >> b;

    while (n > 0) {
        int remainder = n % b;

        if (remainder < b) {
            if (remainder >= 0 && remainder <= 9) {
                b_n += (remainder + '0'); 
            }

            if (remainder >= 10 && remainder <= 35) {
                b_n += (remainder - 10) + 'A';

            }
        }
        n /= b;

    }

    for (int i = b_n.length() - 1; i >= 0; i--) {
        cout << b_n[i];
    }
    
    return 0;
}