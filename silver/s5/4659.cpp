#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
// #include <string>

using namespace std;

bool hasVowel (string str) {
    int len = str.length();

    for (int i = 0; i < len; i++) {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') {
            return true;
        }
    }
    return false;
}

bool hasConsecutiveThree (string str) {
    int len = str.length();
    string temp = str;
    int cnt = 0;

    for (int i = 0; i < len; i++) {
        // find vowel in temp and replace to v
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') {
            temp[i] = 'v';
        }
        else { // if not vowel replace to c 
            temp[i] = 'c';
        }
    }
    // if vvv or ccc is found, return true
    if (temp.find("ccc") != string::npos) return true;
    if (temp.find("vvv") != string::npos) return true;

    return false;
}

bool hasDoubleLetter (string str) {
    int len = str.length();

    for (int i = 0; i < len - 1; i++) {
        if (str[i] == str[i + 1]) {
            if (str[i] == 'e' || str[i] == 'o') continue;
            else return true;
        }
    }
    return false;
}

bool check(string str) {
    if (hasVowel(str) && !hasConsecutiveThree(str) && !hasDoubleLetter(str)) {
        return true;
    }
    return false;
}

int main() {
    FASTIO

    while (1) {
        string pw = "";
        cin >> pw;
        // end condition
        if (pw == "end") break;

        // print result
        // cout << "hasVowel: " << hasVowel(pw) << '\n';
        // cout << "hasConsecutive: " << hasConsecutiveThree(pw) << '\n';
        // cout << "hasDoubleLetter: " << hasDoubleLetter(pw) << '\n';
        cout << "<" << pw << "> is " << (check(pw) ? "acceptable.\n" : "not acceptable.\n");
    }
    return 0;
}