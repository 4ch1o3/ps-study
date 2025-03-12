#define SETIO { std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0); }

#include <iostream>
#include <vector>
#include <algorithm>

std::vector<int> graph[100001];
int idx = 0;
int* result_dfs;
bool visited[100001];

void dfs(int x) {
    visited[x] = true;
    result_dfs[x] = ++idx;
    
    for (int i = 0; i < graph[x].size(); i++) {
        if (!visited[graph[x][i]]) dfs(graph[x][i]);
    }
}

int main() {
    SETIO

    int n, m, r;
    std::cin >> n >> m >> r;

    result_dfs = new int[n + 1](); // not using idx 0
    for (int i = 0; i < m; i++) {
        int u, v;
        std::cin >> u >> v;
        
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    for (int i = 0; i <= n; i++) {
        std::sort(graph[i].begin(), graph[i].end(), std::greater<int>());
    }
    dfs(r);

    for (int i = 1; i <= n; i++) {
        std::cout << result_dfs[i] << '\n';
    }

    delete[] result_dfs;
    return 0;
}