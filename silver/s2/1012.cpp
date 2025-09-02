#include <iostream>

using namespace std;

// R, D, L, U
int dr[4] = {1, 0, -1, 0};
int dc[4] = {0, 1, 0, -1};

int M, N;
int field[50][50];
bool visited[50][50];
int ans = 0;

void dfs(int r, int c) {
    visited[r][c] = true;

    for (int i = 0; i < 4; i++) {
        int nr = r + dr[i];
        int nc = c + dc[i];

        if (nr >= M || nc >= N || nr < 0 || nc < 0) {
            continue; 
        }
        
        if (field[nr][nc] == 1 && !visited[nr][nc]) {
            dfs(nr, nc);
        }
    }
}

int main() {
    int t = 0;
    cin >> t;
    // each test
    while (t--) {
        ans = 0;
        int k;
        cin >> M >> N >> k;

        // initialize
        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                field[i][j] = 0;
                visited[i][j] = false;
            }
        }

        // get position
        for (int i = 0; i < k; i++) {
            int r, c;
            cin >> r >> c;
            field[r][c] = 1;
        }

        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                if (field[i][j] == 1 && !visited[i][j]) {
                    dfs(i, j);
                    ans++;
                }
            }
        }

        cout << ans << '\n';
    }
    return 0;
}