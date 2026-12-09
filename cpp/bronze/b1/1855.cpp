#include <iostream>
#include <vector>

using namespace std;

int main() {
    int col;
    string str;
    string decrypted = "";

    cin >> col;
    cin >> str;

    int row = str.length() / col;
    
    // cout << row;

    for (int i = 0; i < col; i++) {
        for (int j = 0; j < row; j++) {
            if (row % 2 == 1) {
                decrypted += str[i + j];
            }
            else {
                decrypted += str[i * row - j];
            }
        }
    }

    cout << decrypted << '\n';

    return 0;
}