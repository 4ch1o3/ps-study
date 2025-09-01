#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#define N 1000 + 1

#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

vector<int> graph[N];
bool visited[N];
queue<int> q;
int connected = 0;


void bfs(int r) {
    if (visited[r]) return;

    q.push(r);
    visited[r] = true;

    while (!q.empty()) {
        int x = q.front();
        q.pop();

        for (int i = 0; i < graph[x].size(); i++) {
            int node = graph[x][i];

            if (!visited[node]) {
                q.push(node);
                visited[node] = true;
            }
        }
    }
}

int main() {
    FASTIO

    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    for (int i = 0; i < graph[i].size(); i++) {
        sort(graph[i].begin(), graph[i].end());
    }

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            bfs(i);
            connected++;
        }
        else continue;
    }

    cout << connected << '\n';

    return 0;
}