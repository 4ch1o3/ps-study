#define SETIO { std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0); }

#include <iostream>
#include <vector>
#include <algorithm>

std::vector<int> graph[100001];
int* result_dfs;
int idx = 0;
bool visited[100001];

void dfs(int x) {
    visited[x] = true;
    result_dfs[x] = ++idx;
    // std::cout << idx << '\n';

    for (int i = 0; i < graph[x].size(); i++) {
        if (!visited[graph[x][i]]) dfs(graph[x][i]);
    }
}

int main() {
    SETIO

    int n, m, r;
    std::cin >> n >> m >> r;
    // runtime error with size n (free(): invalid size next)
    result_dfs = new int[n + 1](); // should be size n+1, not n

    // build graph
    for (int i = 0; i < m; i++) {
        int u, v;
        std::cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    // sort adjecent nodes at each node
    for (int i = 0; i < n; i++) {
        std::sort(graph[i].begin(), graph[i].end());
    }

    dfs(r);

    for (int i = 1; i <= n; i++) { // index 0 is not used
        std::cout << result_dfs[i] << '\n';
    }
    
    delete[] result_dfs;
    return 0;
}