// 2667

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N;
int map[25][25];
int visited[25][25];

// up, right, down, left
int dr[4] = {-1, 0, 1, 0};
int dc[4] = {0, 1, 0, -1};

int houseCnt;
vector<int> cntVec;

void dfs(int r, int c) {
    visited[r][c] = 1;

    for (int i = 0; i < 4; i++) {
        int nr = r + dr[i]; 
        int nc = c + dc[i];

        if (nr >= N || nr < 0 || nc >= N || nc < 0) {
            continue;
        }

        if (map[nr][nc] == 1 && visited[nr][nc] == 0) {
            houseCnt++;
            dfs(nr, nc);
        }
    }
}

int main() {
    cin >> N;

    for (int i = 0; i < N; i++) {
        string str;
        cin >> str;

        // build a map
        // on each row, by each column
        for (int j = 0; j < str.length(); j++) {
            // house exist
            if (str[j] == '1') { // type!!
                map[i][j] = 1; 
                visited[i][j] = 0;
            }
            else {
                map[i][j] = 0;
            }
        }
    }

    
    // search
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            // house exist and not searched
            if (map[i][j] == 1 && visited[i][j] == 0) {
                houseCnt = 1;
                dfs(i, j);
                cntVec.push_back(houseCnt);
            }
        }
    }

    sort(cntVec.begin(), cntVec.end());

    cout << cntVec.size() << '\n';
    for (int i = 0; i < cntVec.size(); i++) {
        cout << cntVec[i] << '\n';
    }
    
    return 0;
}