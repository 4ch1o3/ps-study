#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int n;

    string* arr = new string[n];
    string name;
    int age;
    

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        
    }

    sort(age, age + n);

    delete[] arr;
    return 0;
}