#include <iostream>
#include <string>

using namespace std;

// int fact(int x) {
//     if (x == 0) return 1;

//     return x * fact(x - 1);
// }

int main() {
    long long n; // max 500!
    int cnt = 0;
    // string fact_n = "";
    int fact_n;
    cin >> n;

    // fact_n = to_string(fact(n));
    // fact_n = fact(n);
    
    for (int i = 1; i <= n; i++) {
        if (i % 5 == 0) {
            cnt++;
            if (i % 25 == 0) {
                cnt++;
            }
            if (i % 125 == 0) {
                cnt++;
            }
        }
    }
    // cout << fact_n[len] << '\n';

    // while (len--) {
    //     cout << fact_n[len];
    //     if (fact_n[len] == '0') {
    //         cnt++;
    //         continue;
    //     }
    //     else {
    //         break;
    //     }
    // }
    cout << cnt << '\n';

    return 0;
}