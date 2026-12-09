#include <iostream>

using namespace std;

int nums[10001];

void sieve() {
    for (int i = 2; i < 10001; i++) {
        nums[i] = i;
    }

    for (int i = 2; i < 100; i++) {
        for (int j = i * i; j < 10001; j += i) {
            nums[j] = 0;
        }
    }

    // for (int i = 0; i < 10001; i++) {
    //     cout << nums[i] << " ";
    // }
}

int get_prime_sum(int start, int end) {
    int sum = 0;
    for (int i = start; i <= end; i++) {
        if (nums[i] == 0) continue;
        sum += nums[i];
    }
    return sum;
}

int get_min_prime(int start, int end) {
    int ans = 0;
    for (int i = start; i <= end; i++) {
        if (nums[i] == 0) continue;
        ans = nums[i];
        break;
    }
    return ans;
}

int main() {
    int m, n;
    cin >> m >> n;    

    sieve();

    if (get_prime_sum(m, n) != 0) {
        cout << get_prime_sum(m, n) << '\n';
        cout << get_min_prime(m, n) << '\n';
    }
    else {
        cout << -1 << '\n';
    }

    return 0;
}