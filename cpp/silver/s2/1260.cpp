#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <memory.h>

using namespace std;

vector<int> vec[10001];
vector<int> result_bfs;
vector<int> result_dfs;
bool visited[1002];

void bfs(int temp) {
    queue<int> q;
    q.push(temp);
    visited[temp] = true;

    while(!q.empty()) {
        int x = q.front();
        q.pop();
        result_bfs.push_back(x);

        for (int i = 0; i < vec[x].size(); i++) {
            if (!visited[vec[x][i]]) {
                q.push(vec[x][i]);
                visited[vec[x][i]] = true;
            }
        }
    }
}

void dfs(int x) {
    visited[x] = true;
    result_dfs.push_back(x);

    // std::cout << x << " ";

    for (int i = 0; i < vec[x].size(); i++) {
        if (!visited[vec[x][i]]) dfs(vec[x][i]);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m, v;
    cin >> n >> m >> v;

    while (m--) {
        int x, y;
        cin >> x >> y;

        vec[x].push_back(y);
        vec[y].push_back(x);
    }

    for (int i = 1; i <= n; i++) {
        sort(vec[i].begin(), vec[i].end());
    }

    dfs(v);
    memset(visited, false, sizeof(visited));
    bfs(v);

    for (int i = 0; i < result_dfs.size(); i++) {
        cout << result_dfs[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < result_bfs.size(); i++) {
        cout << result_bfs[i] << " ";
    }

    return 0;
}