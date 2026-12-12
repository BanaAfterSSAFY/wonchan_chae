#include <bits/stdc++.h>
using namespace std;

int N;
vector<string> board;
int dist[51][51][2];

int dy[4] = {-1, 1, 0, 0};
int dx[4] = {0, 0, -1, 1};

bool isValid(int y, int x, int d) {
    for(int i = -1; i <= 1; i++) {
        int ny = y + (d == 1 ? i : 0);
        int nx = x + (d == 0 ? i : 0);

        if(ny < 0 || ny >= N || nx < 0 || nx >= N) {
            return false;
        }

        if(board[ny][nx] == '1') {
            return false;
        }
    }

    return true;
}

bool canRotate(int y, int x) {
    for(int i = -1; i <= 1; i++) {
        for(int j = -1; j <= 1; j++) {
            int ny = y + i;
            int nx = x + j;

            if(ny < 0 || ny >= N || nx < 0 || nx >= N) {
                return false;
            }

            if(board[ny][nx] == '1') {
                return false;
            }
        }
    }

    return true;
}

int bfs(int sy, int sx, int sd, int ey, int ex, int ed) {
    queue<tuple<int, int, int>> q;

    q.push({sy, sx, sd});
    dist[sy][sx][sd] = 1;

    while(!q.empty()) {
        auto [y, x, d] = q.front();
        q.pop();

        if(y == ey && x == ex && d == ed) {
            return dist[y][x][d] - 1;
        }

        for(int i = 0; i < 4; i++) {
            int ny = y + dy[i];
            int nx = x + dx[i];

            if(!isValid(ny, nx, d)) {
                continue;
            }

            if(dist[ny][nx][d] != 0) {
                continue;
            }

            dist[ny][nx][d] = dist[y][x][d] + 1;
            q.push({ny, nx, d});
        }

        int nd = d ^ 1;

        if(canRotate(y, x) && dist[y][x][nd] == 0) {
            dist[y][x][nd] = dist[y][x][d] + 1;
            q.push({y, x, nd});
        }
    }

    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    board.resize(N);

    vector<pair<int, int>> start;
    vector<pair<int, int>> target;

    for(int y = 0; y < N; y++) {
        cin >> board[y];

        for(int x = 0; x < N; x++) {
            if(board[y][x] == 'B') {
                start.push_back({y, x});
            }
            else if(board[y][x] == 'E') {
                target.push_back({y, x});
            }
        }
    }

    int sy = start[1].first;
    int sx = start[1].second;
    int sd = start[0].first != start[1].first;

    int ey = target[1].first;
    int ex = target[1].second;
    int ed = target[0].first != target[1].first;

    cout << bfs(sy, sx, sd, ey, ex, ed) << '\n';

    return 0;
}