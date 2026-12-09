#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int letter[26];
int main() {
    FASTIO

    string str;
    string ans = "";
    cin >> str;

    int len = str.length();
    int odd_count = 0;
    int odd_idx = -1;

    // check amount of each letter
    for (int i = 0; i < len; i++) {
        char c = str[i];
        letter[c - 'A']++; // convert to int, start from 0
    }
   
    // check if letter has odd count
    for (int i = 0; i < 26; i++) {
        if (letter[i] % 2 != 0) {
            if (odd_count > 1) {
                cout << "I'm Sorry Hansoo\n"; 
                return 0;
            }
            odd_idx = i;

            odd_count++;
        }

         // at most one letter can have odd count
    }

    // length is even and every letter is even
    if (len % 2 == 0 && odd_count == 0) {
        sort(str.begin(), str.end());

        // make answer with sorted letters
        for (int i = 0; i < 26; i++) {
            if (letter[i] == 0) continue;

            // use half of the amount of the letter
            for (int j = 0; j < letter[i] / 2; j++) {
                ans += i + 'A'; // convert to char
            }
        }
        string half = ans;
        reverse(half.begin(), half.end());
        ans += half;

        cout << ans << '\n';
    }
    
    // length is odd and only one letter is odd
    else if (len % 2 != 0 && odd_count == 1) {
        for (int i = 0; i < 26; i++) {
            if (letter[i] == 0) continue;

            // use half of the amount of the letter
            for (int j = 0; j < letter[i] / 2; j++) {
                ans += i + 'A'; // convert to char
            }
        }
        // get odd letter and add it at the end of first half
        ans += odd_idx + 'A';
        
        string half = ans;
        half.erase(len / 2);
        // cout << half << '\n';
        reverse(half.begin(), half.end());
        ans += half;

        cout << ans << '\n';
    }

    // length is even and odd count exist
    else {
        cout << "I'm Sorry Hansoo\n"; 
        return 0;
    }

    return 0;
}