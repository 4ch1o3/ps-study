#define FASTIO ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> graph[100001];
bool visited[100001];
int depth[100001];

void dfs(int x, int d) {
    visited[x] = true;
    depth[x] = d;
    for (int i = 0; i < graph[x].size(); i++) {
        if (!visited[graph[x][i]]) dfs(graph[x][i], d + 1);
    }
}

int main() {
    FASTIO
    int n, m, r;
    cin >> n >> m >> r;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    for (int i = 0; i <= n; i++) {
        sort(graph[i].begin(), graph[i].end());
        depth[i] = -1;
    }

    dfs(r, 0);

    for (int i = 1; i <= n; i++) {
        // cout << depth[i] << endl; // TLE
        cout << depth[i] << '\n'; // AC
    }
    return 0;
}