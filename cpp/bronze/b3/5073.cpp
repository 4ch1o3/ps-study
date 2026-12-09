#include <iostream>
#include <algorithm>

using namespace std;

// a, b, c should be sorted in increasing order
bool isTriangle(int a, int b, int c) {
    if (c < a + b) {
        return true;
    }
    return false;
}

int main() {
    while (1) {
        vector<int> triangle;
        int a, b, c;
        cin >> a >> b >> c;

        if (a == 0 && b == 0 && c == 0) {
            break;
        }

        triangle.push_back(a);
        triangle.push_back(b);
        triangle.push_back(c);

        sort(triangle.begin(), triangle.end());

        if (!isTriangle(triangle[0], triangle[1], triangle[2])) {
            cout << "Invalid\n";
            continue;
        }
        
        if (a == b && b == c) {
            cout << "Equilateral\n";
        }
        else if ((a == b && b != c) || (b == c && c != a) || (a == c && a != b)) {
            cout << "Isosceles\n";
        }
        else {
            cout << "Scalene\n";
        }
    }
    return 0;
}