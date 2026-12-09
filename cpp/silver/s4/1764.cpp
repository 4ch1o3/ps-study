#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int n, m;
    vector<string> names;
    vector<string> ans;
    cin >> n >> m;

    for (int i = 0; i < n + m; i++) {
        string name;
        cin >> name;
        names.push_back(name);
    }

    sort(names.begin(), names.end());

    string prev = "";
    for (int i = 0; i < n + m; i++) {
        if (prev != names[i]) {
            
            prev = names[i];
        }
        else {
            ans.push_back(prev);
            prev = "";
        }
    }

    cout << ans.size() << '\n';
    for (string name : ans) {
        cout << name << '\n';
    }

    return 0;
}