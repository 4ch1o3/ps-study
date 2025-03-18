#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#include <iostream>
#include <stack>
#include <vector>

using namespace std;
int main() {
    FASTIO
    vector<int> seq;
    vector<int> output;
    stack<int> stk;
    string ans = "";

    int n;
    cin >> n;

    // input sequence
    for (int i = 0; i < n; i++) {
        int tmp;
        cin >> tmp;
        seq.push_back(tmp);
    }

    int idx = 0;
    int k = 1;
    while (n--) {
        stk.push(k);
        k++;
        ans += "+\n";
        

        // if (!stk.empty() && seq[idx] == stk.top()) {
        while (!stk.empty() && seq[idx] == stk.top()) {
            output.push_back(stk.top());
            stk.pop();
            ans += "-\n";
            idx++;
        }
    }

    if (seq == output) {
        cout << ans;
    } else {
        cout << "NO\n";
    }
    
    return 0;
}


