#include <iostream>
#include <string>

using namespace std;
int main() {
    string input;
    int result;
    cin >> input;

    if (input.length() == 2) {
        result = input[0] - '0' + input[1] - '0';
    }
    else {
        int index = 0;

        if (input[1] == '0') {
            index = 1;
        }

        // cout << index << '\n';
        // cout << input.substr(0, index + 1) << '\n';
        // cout << input.substr(index + 1) << '\n';

        result = stoi(input.substr(0, index + 1)) + stoi(input.substr(index + 1));
    }
    cout << result << '\n';
    return 0;
}