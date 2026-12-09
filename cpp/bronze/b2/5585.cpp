#include <iostream>

using namespace std;

int arr[6] = {500, 100, 50, 10, 5, 1};
int main() {
    int n;
    cin >> n;    

    int i = 0;
    int cnt = 0;
    n = 1000 - n;
    
    while (n > 0) {
        while (n / arr[i] > 0) {
            n -= arr[i];
            cnt++;
        }
        i++;
    }

    cout << cnt << '\n';
    return 0;
}
