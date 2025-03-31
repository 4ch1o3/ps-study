#include <iostream>

using namespace std;

int main() {
    double bmi = 0;
    double w, h;

    cin >> w >> h;

    bmi = w / (h * h);
    // cout << bmi << '\n';
    if (bmi > 25) cout << "Overweight\n";
    else if (bmi < 18) cout << "Underweight\n";
    else cout << "Normal weight\n";

    return 0;
}