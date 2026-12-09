#include <iostream>
#include <queue>

using namespace std;

struct Pos {
    int r; int c;
};

// clockwise
int dr[8] = {1, 2, 2, 1, -1, -2, -2, -1};
int dc[8] = {2, 1, -1, -2, -2, -1, 1, 2};

int board[301][301];

void clear_board(int max) {
    for (int i = 0; i < max; i++) {
        for (int j = 0; j < max; j++) {
            board[i][j] = 0;
        }
    }
}

int bfs(Pos start, Pos end, int max) {
    clear_board(max);
    // position, distance
    queue<pair<Pos, int> > q;
    q.push(make_pair(start, 0));

    while (!q.empty()) {
        Pos curr = q.front().first;
        int dist = q.front().second;

        if (curr.r == end.r && curr.c == end.c) {
            // dist
            return dist;
        }

        q.pop();

        for (int i = 0; i < 8; i++) {
            int nr = curr.r + dr[i];
            int nc = curr.c + dc[i];

            if (nr < 0 || nr >= max || nc < 0 || nc >= max) continue;

            Pos next = {nr, nc};
            if (board[nr][nc] == 1) continue;

            // visit
            board[nr][nc] = 1;
            q.push(make_pair(next, dist + 1));
        }
    }

    return -1;
}

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int l;
        // set board size
        cin >> l;
    
        int sx, sy, x, y;
        // starting point
        cin >> sx >> sy;
        cin >> x >> y;
        Pos start = {sx, sy};
        Pos end = {x, y};

        cout << bfs(start, end, l) << '\n';
    }
    
    return 0;
}