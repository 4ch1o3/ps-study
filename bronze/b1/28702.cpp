#include <iostream>
#include <string>

using namespace std;
void FizzBuzz(int i) {
    if (i % 3 == 0 && i % 5 == 0) {
        cout << "FizzBuzz\n";
    }
    else if (i % 3 == 0 && i % 5 != 0) {
        cout << "Fizz\n";
    }
    else if (i % 5 == 0 && i % 3 != 0) {
        cout << "Buzz\n";
    }
    else {
        cout << i << '\n';
    }

}

int main() {
    string input[3];
    int cnt = 0;
    int ans = 0;
    
    for (int i = 0; i < 3; i++) {
        cin >> input[i];
    }

    for (int i = 0; i < 3; i++) {
        try {
            stoi(input[i]);
        } catch (exception e) { // input[i] is string
            continue;
        }
        // input[i] is int

        ans = stoi(input[i]) + (3 - i);
        break;
    }

    // for (int i = 0; i < 3; i++) {
    //     cout << input[i] << " ";
    // }
    FizzBuzz(ans); 

    return 0;
}