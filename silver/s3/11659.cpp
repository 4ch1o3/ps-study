#define FASTIO ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#include <iostream>
#include <vector>

using namespace std;

long long int sums[100001];

int main() {
    FASTIO
    int n, m;
    
    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        long long int tmp;
        cin >> tmp;

        sums[i] = sums[i - 1] + tmp;

    }

    for (int i = 0; i < m; i++) {
        long long int start, end;
        cin >> start >> end;

        cout << sums[end] - sums[start - 1] << '\n';
    }


    return 0;
}