#include <iostream>
#include <vector>
#include <queue>

using namespace std;

vector<int> graph[100001];
bool visited[100001];
int ans = 0;

void bfs(int start, int target) {
    queue<pair<int, int> > q;
    q.push(make_pair(start, ans));
    visited[start] = true;

    while (!q.empty()) {
        int front = q.front().first;
        int duration = q.front().second;

        if (front == target) {
            ans = duration;
            break;
        }

        q.pop();
        

        if (front + 1 >= 0 && front + 1 < 100001){
            if(!visited[front + 1] ){
                visited[front + 1] = true;
                q.push(make_pair(front + 1, duration + 1));
            }
        }
        if (front - 1 >= 0 && front - 1 < 100001){
            if(!visited[front - 1]){
                visited[front - 1] = true;
                q.push(make_pair(front - 1, duration + 1));
            }
        }
        if (2 * front >= 0 && 2 * front < 100001){
            if(!visited[2 * front]){
                visited[2 * front] = true;
                q.push(make_pair(2 * front, duration + 1));
            }
        }
    }
}

int main() {
    int n, k;
    cin >> n >> k;

    bfs(n, k);

    cout << ans << '\n';
    return 0;
}