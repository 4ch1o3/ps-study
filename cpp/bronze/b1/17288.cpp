#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <string>

using namespace std;

int GetConsecutiveThree(string str) {
    int len = str.length();
    int cnt = 0;
    int i = 0;
    string temp = "";
    
    temp += str[0];

    while (i < len) {
        if (str[i + 1] == str[i] + 1) {
            temp += str[i + 1];
        } else {
            if (temp.length() == 3) cnt++;
            
            temp = str[i + 1];
        }
        i++;
    }
    return cnt;
}

int main() {
    FASTIO
    string str = "";
    cin >> str;

    int cnt = 0;
    cnt = GetConsecutiveThree(str);

    cout << cnt << '\n';
    return 0;
}