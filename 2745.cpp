#include <iostream>
#include <cmath>

char n[30]; // initialize with '\0'

int main() {
    // char n[30];
    int b;
    long dec_n = 0;
    int exp = 0;

    std::cin >> n >> b;

    int len = sizeof(n) / sizeof(char);

    for (int i = len - 1; i >= 0; i--) { // search from last
        if (n[i] == '\0') 
            continue;
        
        // convert
        if (n[i] >= '0' && n[i] <= '9') { // if letter
            dec_n += ((long) (n[i] - '0')) * pow(b, exp);
        }

        else { // if number
            dec_n += ((long) (n[i] - 55)) * pow(b, exp);
        }
        exp += 1; // increment whatever
    }

    std::cout << dec_n;

    return 0;
}