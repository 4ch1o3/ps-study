#include <iostream>

using namespace std;

int compare_value(pair<int, int> a, pair<int, int> b) {
    if (a.second == b.second) {
        return a.first < b.first;
    }
    return a.second < b.second;
}

int main() {
    int n;
    int sum = 0;
    vector<pair<int, int> > line;

    cin >> n;
    
    for (int i = 0; i < n; i++) {
        int time;
        cin >> time;
        line.push_back(make_pair(i, time));
    }

    sort(line.begin(), line.end(), compare_value);

    for (int i = 0; i < n; i++) {
        sum += line[i].second * (n - i); 
    }

    cout << sum << '\n';
    return 0;
}