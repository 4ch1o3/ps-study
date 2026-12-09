#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int n, m;
vector<int> graph;

int search() {
    int cur = 0, dist = 0;
    vector<bool> visited(n, false);

    while (!visited[cur]) {
        visited[cur] = true;
        cur = graph[cur];
        dist++;
        if (cur == m) return dist;
    }
    return -1;
}


int main() {
    cin >> n >> m;
    graph = vector<int>(n);

    for (int i = 0; i < n; i++) {
        int next;
        cin >> next;
        graph[i] = next;
    }

    // DEBUG
    // for (int i = 0; i < n; i++) {
    //     cout << i << " : " << graph[i];
    //     cout << '\n';
    // }
    
    cout << search() << '\n';
    return 0;
}