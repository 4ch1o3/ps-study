#include <iostream>

using namespace std;

int paper[128][128];
int white_cnt;
int blue_cnt;

void dividePaper(int r, int c, int size) {
    if (size == 1) {
        paper[r][c] == 0 ? white_cnt++ : blue_cnt++; 
        return;
    }

    int tmp = paper[r][c];
    for (int i = r; i < r + size; i++) {
        for (int j = c; j < c + size; j++) {
            if (paper[i][j] != tmp) {
                dividePaper(r, c, size/2);
                dividePaper(r, c + size / 2, size/2);
                dividePaper(r + size / 2, c, size/2);
                dividePaper(r + size / 2, c + size / 2, size/2);
                return;
            }
        }
    }

    tmp == 0 ? white_cnt++ : blue_cnt++;
}

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> paper[i][j];    
        }
    }

    dividePaper(0, 0, n);

    cout << white_cnt << '\n' << blue_cnt;

    return 0;
}