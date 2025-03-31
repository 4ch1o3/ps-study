#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#define N 1000 + 1

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

vector<int> graph[N];
bool visited[N];
queue<int> q;


void bfs(int x) {
    if (visited[x]) return;

    q.push(x);
    visited[x] = true;

    for (int i = 0; i < graph[x].size(); i++) {
        q.push(graph[x][i]);
    }
    
    q.pop();
    while(!q.empty()) {
        int node = q.front();
        q.pop();

        if (!visited[node]) {
            q.push(node);
        }
    }

}

int main() {
    int n, m;
    cin >> n >> m;
    int connected = 0;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(b);
    }

    for (int i = 0; i < graph[i].size(); i++) {
        sort(graph[i].begin(), graph[i].end());
    }

    // set start node
    int r = -1;
    for (int i = 0; i < n; i++) {
        if (!graph[i].empty()) {
            r = graph[i][0];
            break;
        }
    }
    

    for (int i = 0; i < n; i++) {
        bfs(r);
        connected++;

        int idx = 0;

    }
    cout << connected << '\n';

    return 0;
}