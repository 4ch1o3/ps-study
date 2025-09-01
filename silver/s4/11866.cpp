#include <iostream>
#include <queue>

using namespace std;

int main() {
    int n;
    int k;
    queue<int> people;
    queue<int> seq;

    cin >> n >> k;
    int idx = 0;

    for (int i = 0; i < n; i++) {
        people.push(i + 1);
    }

    while (!people.empty()) {
        for (int i = 0; i < k - 1; i++) {
            int temp = people.front();
            people.pop();
            people.push(temp);
        }
        seq.push(people.front());
        people.pop();
    }

    cout << "<";
    while (seq.size() != 1) {
        cout << seq.front() << ", ";
        seq.pop();
    }
    cout << seq.front() << ">\n";
    return 0;
}