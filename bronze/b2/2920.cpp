#include <iostream>

int main() {
    int scale[8] = {0, };
    bool descending = false;
    bool ascending = false;
    
    for (int i = 0; i < 8; i++) {
        std::cin >> scale[i];
    }

    for (int i = 0; i < 7; i++) {
        if (scale[i] > scale[i + 1]) { 
            descending = true;
        }

        else if (scale[i + 1] > scale[i]) {
            ascending = true;
        }

        if (descending && ascending) {
            std::cout << "mixed\n";
            break;
        }
    }

    
    if (descending && !ascending) {
        std::cout << "descending\n";
    }

    else if (ascending && !descending) {
        std::cout << "ascending\n";
    }
    return 0;
}