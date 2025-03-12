#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> graph[100001];
int visited[100001];
int* result_bfs;
int idx = 0;

void bfs(int start) {
    queue<int> q;
    q.push(start);
    visited[start] = ++idx;
    // result_bfs[idx++] = start;

    while(!q.empty()) {
        int x = q.front();
        q.pop();

        for (int i = 0; i < graph[x].size(); i++) {
            int node = graph[x][i];
            // cout << "node: " << node << '\n';

            if (!visited[node]) {
                // cout << "not visited: " << node << '\n';
                q.push(node);
                visited[node] = ++idx;
                // result_bfs[idx++] = node;
            }
            // cout << "visited " << node << '\n';
        }
    }
}

int main() {
    int n, m, r;
    cin >> n >> m >> r;

    result_bfs = new int[n]();

    // build
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    // sort
    for (int i = 1; i <= n; i++) {
        sort(graph[i].begin(), graph[i].end(), greater<int>());
    }

    // bfs
    bfs(r);

    // print result
    for (int i = 1; i <= n; i++) {
        cout << visited[i] << '\n';
    }

    delete[] result_bfs;
    return 0;
}