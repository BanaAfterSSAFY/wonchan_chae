#include <bits/stdc++.h>
using namespace std;

int W, H;
vector<string> board;
vector<pair<int, int>> points;
int dist[11][11];
int dp[11][1 << 10];

int dy[4] = {1, -1, 0, 0};
int dx[4] = {0, 0, 1, -1};

void bfs(int start) {
    vector<vector<int>> visited(H, vector<int>(W, -1));
    queue<pair<int, int>> q;

    auto [sy, sx] = points[start];

    visited[sy][sx] = 0;
    q.push({sy, sx});

    while(!q.empty()) {
        auto [y, x] = q.front();
        q.pop();

        for(int d = 0; d < 4; d++) {
            int ny = y + dy[d];
            int nx = x + dx[d];

            if(ny < 0 || ny >= H || nx < 0 || nx >= W) {
                continue;
            }

            if(board[ny][nx] == 'x' || visited[ny][nx] != -1) {
                continue;
            }

            visited[ny][nx] = visited[y][x] + 1;
            q.push({ny, nx});
        }
    }

    for(int i = 0; i < points.size(); i++) {
        auto [y, x] = points[i];
        dist[start][i] = visited[y][x];
    }
}

int dfs(int cur, int mask) {
    int count = points.size() - 1;

    if(mask == (1 << count) - 1) {
        return 0;
    }

    int& ret = dp[cur][mask];

    if(ret != -1) {
        return ret;
    }

    ret = 987654321;

    for(int next = 1; next <= count; next++) {
        if(mask & (1 << (next - 1))) {
            continue;
        }

        if(dist[cur][next] == -1) {
            continue;
        }

        ret = min(
            ret,
            dist[cur][next] + dfs(next, mask | (1 << (next - 1)))
        );
    }

    return ret;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while(true) {
        cin >> W >> H;

        if(W == 0 && H == 0) {
            break;
        }

        board.resize(H);
        points.clear();

        pair<int, int> start;
        vector<pair<int, int>> dirty;

        for(int y = 0; y < H; y++) {
            cin >> board[y];

            for(int x = 0; x < W; x++) {
                if(board[y][x] == 'o') {
                    start = {y, x};
                }
                else if(board[y][x] == '*') {
                    dirty.push_back({y, x});
                }
            }
        }

        points.push_back(start);

        for(auto p : dirty) {
            points.push_back(p);
        }

        memset(dp, -1, sizeof(dp));

        for(int i = 0; i < points.size(); i++) {
            bfs(i);
        }

        bool possible = true;

        for(int i = 1; i < points.size(); i++) {
            if(dist[0][i] == -1) {
                possible = false;
                break;
            }
        }

        if(!possible) {
            cout << -1 << '\n';
            continue;
        }

        int answer = dfs(0, 0);

        cout << answer << '\n';
    }

    return 0;
}