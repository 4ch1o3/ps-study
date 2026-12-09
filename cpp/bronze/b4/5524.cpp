#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    string names[n];

    for (int i = 0; i < n; i++) {
        string name;
        cin >> name;
        int len = name.length();

        for (int j = 0; j < len; j++) {
            name[j] = tolower(name[j]);
        }
        names[i] = name;
    }

    for (int i = 0; i < n; i++) {
        cout << names[i] << '\n';
    }
    return 0;
}