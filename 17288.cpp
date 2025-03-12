#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <string>

using namespace std;

int GetConsecutiveThree(string str) {
    int len = str.length();
    int cnt = 0;

    for (int i = 1; i < 8; i++) {
        string three;
        if (str.find(three) != string::npos) cnt++;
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