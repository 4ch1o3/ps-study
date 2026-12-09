#include <iostream>
#include <vector>
#include <queue>

using namespace std;

void bfs(vector<vector<int> > &graph, pair<int, int> start, int w, int h) {
    queue<pair<int, int> > q;
    int start_x = start.second;
    int start_y = start.first;
    q.push(start);
    graph[start_y][start_x] = 0;

    while (!q.empty()) {
        int y = q.front().first;
        int x = q.front().second;

        // graph[y][x] = 0;
        q.pop();

        int dx[] = {1, -1, 0, 0, 1, 1, -1, -1};
        int dy[] = {0, 0, 1, -1, 1, -1, 1, -1};

        for (int i = 0; i < 8; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 0 || nx >= w || ny < 0 || ny >= h) {
                continue;
            }

            if (graph[ny][nx] == 1) {
                q.push(make_pair(ny, nx));
                graph[ny][nx] = 0;
            }
        }
    }
}

int main() {
    while (1) {
        int w, h;
        int ans = 0;
        cin >> w >> h;
        vector<vector<int> > graph(h, vector<int> (w));

        if (w == 0 && h == 0) break;

        for (int i = 0; i < h; i++) {
            for (int j = 0; j < w; j++) {
                cin >> graph[i][j];
            }
        }

        for (int i = 0; i < h; i++) {
            for (int j = 0; j < w; j++) {
                if (graph[i][j] == 1) {
                    bfs(graph, make_pair(i, j), w, h);
                    ans++;
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}