#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>

using namespace std;

int main() {    
    while(1) {
        string str = "";
        cin >> str;
        string temp = str;

        if (str == "0") break;

        int len = str.length();
        int idx = 0;
        
        for (int i = len - 1; i >= 0; i--) {
            temp[idx++] = str[i];
        }
        // cout << temp << '\n';

        if (temp == str) {
            cout << "yes" << '\n';
        }
        else {
            cout << "no" << '\n';
        }
    }

    return 0;
}