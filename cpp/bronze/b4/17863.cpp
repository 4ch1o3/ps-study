#include <iostream>
#include <string>

using namespace std;
int main() {
    string input;
    cin >> input;

    if (input.substr(0, 3) == "555") cout << "YES\n";
    else cout << "NO\n";
    return 0;
}