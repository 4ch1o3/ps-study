#define MAXSIZE 100 + 1
#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <vector>
#include <queue>
// #include <algorithm>

using namespace std;

vector<int> graph[MAXSIZE];
bool visited[MAXSIZE];

void bfs(int start) {
    int x;
    queue<int> q;

    visited[start] = true;

    q.push(start);

    while(!q.empty()) {
        x = q.front();
        q.pop();

        for (int i = 0; i < graph[x].size(); i++) {
            int node = graph[x][i];
            if(!visited[node]) {
                q.push(node);
                visited[node] = true;
            }
        }
    }
}

int main() {
    FASTIO

    int n;
    int cnt = 0;
    cin >> n;

    int pair;
    cin >> pair;

    // build network
    for (int i = 0; i < pair; i++) {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    // sorting unnecessary

    // bfs
    bfs(1);
    
    // get count visited nodes
    for (int i = 1; i <= n; i++) {
        if (visited[i]) cnt++;
    }
    
    // print except computer 1
    cout << cnt - 1 << '\n';

    return 0;
}