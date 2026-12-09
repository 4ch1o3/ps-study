#include <iostream>
#include <queue>

using namespace std;

int graph[500][500];
bool visited[500][500];
// R, D, L, U
int dr[4] = {1, 0, -1, 0};
int dc[4] = {0, 1, 0, -1};

int n, m;

int cnt;
int max_area;

void bfs(int start_r, int start_c) {
    int area = 1;
    queue<pair<int, int> > q;

    visited[start_r][start_c] = true;
    q.push(make_pair(start_r, start_c));

    while (!q.empty()) {
        int r = q.front().first; 
        int c = q.front().second;

        q.pop();

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr < 0 || nc < 0 || nr >= n || nc >= m) continue;

            if (!visited[nr][nc] && graph[nr][nc] == 1) {
                area++;
                visited[nr][nc] = true;
                q.push(make_pair(nr, nc));
            }
        }
    }

    if (max_area <= area) max_area = area;
    return;
}

int main() {
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> graph[i][j];
            visited[i][j] = false;
        }
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!visited[i][j] && graph[i][j] == 1) {
                bfs(i, j);
                cnt++;
            }
        }
    }

    cout << cnt << '\n' << max_area << '\n';
    return 0;
}