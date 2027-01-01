#include <bits/stdc++.h>
using namespace std;

int N, M;
int board[101][71];
bool visited[101][71];

int dy[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dx[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

bool bfs(int sy, int sx) {
    queue<pair<int, int>> q;

    q.push({sy, sx});
    visited[sy][sx] = true;

    bool peak = true;
    int height = board[sy][sx];

    while(!q.empty()) {
        auto [y, x] = q.front();
        q.pop();

        for(int d = 0; d < 8; d++) {
            int ny = y + dy[d];
            int nx = x + dx[d];

            if(ny < 0 || ny >= N || nx < 0 || nx >= M) {
                continue;
            }

            if(board[ny][nx] > height) {
                peak = false;
            }

            if(visited[ny][nx] || board[ny][nx] != height) {
                continue;
            }

            visited[ny][nx] = true;
            q.push({ny, nx});
        }
    }

    return peak;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;

    for(int y = 0; y < N; y++) {
        for(int x = 0; x < M; x++) {
            cin >> board[y][x];
        }
    }

    int answer = 0;

    for(int y = 0; y < N; y++) {
        for(int x = 0; x < M; x++) {
            if(visited[y][x]) {
                continue;
            }

            if(bfs(y, x)) {
                answer++;
            }
        }
    }

    cout << answer << '\n';

    return 0;
}