#define FASTIO ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

#include <iostream>
#include <string>

using namespace std;

string puzzle[20];

int main() {
    FASTIO
    int r, c;
    string ans = "zzzzzzzzzzzzzzzzzzzz";

    cin >> r >> c;

    for (int i = 0; i < r; i++) {
            cin >> puzzle[i];
    }

    for (int i = 0; i < r; i++) {
        string temp = "";
        for (int j = 0; j < c; j++) {
            if (puzzle[i][j] == '#') {
                if (temp.length() >= 2 && temp < ans) {
                    ans = temp;
                }
                temp = "";
            }
            else {
                temp += puzzle[i][j];
            }
        }
        if (temp.length() >= 2 && temp < ans) {
            ans = temp;
        }
    }

    for (int j = 0; j < c; j++) {
        string temp = "";
        for (int i = 0; i < r; i++) {
            if (puzzle[i][j] == '#') {
                if (temp.length() >= 2 && temp < ans) {
                    ans = temp;
                }
                temp = "";
            }
            else {
                temp += puzzle[i][j];
            }
        }
        if (temp.length() >= 2 && temp < ans) {
            ans = temp;
        }
    }

    cout << ans;
    return 0;
}