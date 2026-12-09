#include <iostream>
#include <queue>

using namespace std;
int map[1001][1001];
bool visited[1001][1001];

void bfs(int start_x, int start_y, int n, int m) {
    queue<pair<int, int> > q;
    q.push(make_pair(start_x, start_y));

    map[start_x][start_y] = 0;

    int dx[] = {1, -1, 0, 0};
    int dy[] = {0, 0, 1, -1};

    while (!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        visited[x][y] = true;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 0 || nx >= n || ny < 0 || ny >= m) {
                continue;
            }

            int dist_x = abs(nx - start_x);
            int dist_y = abs(ny - start_y);

            if (map[nx][ny] == 1 && !visited[nx][ny]) {
                map[nx][ny] = map[x][y] + 1;

                q.push(make_pair(nx, ny));
            }
        }
    }
}

int main() {
    int n, m;
    pair<int, int> start;

    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> map[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (map[i][j] == 2) {
                start = make_pair(i, j);
            }
        }
    }

    bfs(start.first, start.second, n, m);
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!visited[i][j] && map[i][j] != 0) {
                map[i][j] = -1;
            }
        }
    }
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << map[i][j] << " ";
        }
        cout << '\n';
    }

    return 0;
}