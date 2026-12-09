#include <iostream>
#include <queue>

using namespace std;

int n, m;
int visited[1001][1001][2];
bool map[1001][1001];

// R, D, L, U
int dr[4] = {0, 1, 0, -1};
int dc[4] = {1, 0, -1, 0};

int bfs() {
    queue<pair<pair<int, int>, pair<int, int> > > q;
    // {{r, c}, {destroyed, dist}}

    q.push(make_pair(make_pair(0, 0), make_pair(0, 1)));
    visited[0][0][0] = true;

    while (!q.empty()) {
        int r = q.front().first.first;
        int c = q.front().first.second;
        int destroyed = q.front().second.first;
        int dist = q.front().second.second;
        q.pop();

        if (r == n - 1 && c == m - 1)
            return dist;

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr < 0 || nr >= n || nc < 0 || nc >= m)
                continue;

            if (map[nr][nc] == 0 && !visited[nr][nc][destroyed]) {
                visited[nr][nc][destroyed] = true;
                q.push(make_pair(make_pair(nr, nc), make_pair(destroyed, dist + 1)));
            }

            if (map[nr][nc] == 1 && destroyed == 0 && !visited[nr][nc][1]) {
                visited[nr][nc][1] = true;
                q.push(make_pair(make_pair(nr, nc), make_pair(1, dist + 1)));
            }
        }
    }

    return -1;
}

int main() {
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        string str = "";

        cin >> str;
        for (int j = 0; j < m; j++) {
            map[i][j] = str[j] - '0';
        }
    }

    cout << bfs() << '\n'; 

    // DEBUG


    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cout << visited[i][j][0] << "\t";
    //     }
    //     cout << '\n';
    // }

    //     cout << '\n';
    //  for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cout << visited[i][j][1] << "\t";
    //     }
    //     cout << '\n';
    // }

    // if (visited[n - 1][m - 1][0] == 0 && visited[n - 1][m - 1][1] == 0) cout << -1 << '\n';
    // else cout << map[n - 1][m - 1][0] + visited[n - 1][m - 1][1] << '\n';
 
    return 0;
}