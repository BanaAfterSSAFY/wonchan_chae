#include <bits/stdc++.h>
using namespace std;

int N, M, K;
int board[21][21];
int score[21][21];
bool visited[21][21];

int dy[4] = {0, 1, 0, -1};
int dx[4] = {1, 0, -1, 0};

int dice[6] = {1, 6, 2, 5, 3, 4};

void roll(int d) {
    int temp[6];

    for(int i = 0; i < 6; i++) {
        temp[i] = dice[i];
    }

    if(d == 0) {
        dice[0] = temp[5];
        dice[1] = temp[4];
        dice[4] = temp[0];
        dice[5] = temp[1];
    }
    else if(d == 1) {
        dice[0] = temp[2];
        dice[1] = temp[3];
        dice[2] = temp[1];
        dice[3] = temp[0];
    }
    else if(d == 2) {
        dice[0] = temp[4];
        dice[1] = temp[5];
        dice[4] = temp[1];
        dice[5] = temp[0];
    }
    else {
        dice[0] = temp[3];
        dice[1] = temp[2];
        dice[2] = temp[0];
        dice[3] = temp[1];
    }
}

void bfs(int sy, int sx) {
    queue<pair<int, int>> q;
    vector<pair<int, int>> area;

    q.push({sy, sx});
    visited[sy][sx] = true;

    while(!q.empty()) {
        auto [y, x] = q.front();
        q.pop();

        area.push_back({y, x});

        for(int d = 0; d < 4; d++) {
            int ny = y + dy[d];
            int nx = x + dx[d];

            if(ny < 0 || ny >= N || nx < 0 || nx >= M) {
                continue;
            }

            if(visited[ny][nx] || board[ny][nx] != board[sy][sx]) {
                continue;
            }

            visited[ny][nx] = true;
            q.push({ny, nx});
        }
    }

    int point = board[sy][sx] * area.size();

    for(auto [y, x] : area) {
        score[y][x] = point;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> K;

    for(int y = 0; y < N; y++) {
        for(int x = 0; x < M; x++) {
            cin >> board[y][x];
        }
    }

    for(int y = 0; y < N; y++) {
        for(int x = 0; x < M; x++) {
            if(!visited[y][x]) {
                bfs(y, x);
            }
        }
    }

    int y = 0;
    int x = 0;
    int d = 0;
    int answer = 0;

    for(int i = 0; i < K; i++) {
        int ny = y + dy[d];
        int nx = x + dx[d];

        if(ny < 0 || ny >= N || nx < 0 || nx >= M) {
            d = (d + 2) % 4;
            ny = y + dy[d];
            nx = x + dx[d];
        }

        y = ny;
        x = nx;

        roll(d);

        answer += score[y][x];

        int A = dice[1];
        int B = board[y][x];

        if(A > B) {
            d = (d + 1) % 4;
        }
        else if(A < B) {
            d = (d + 3) % 4;
        }
    }

    cout << answer << '\n';

    return 0;
}