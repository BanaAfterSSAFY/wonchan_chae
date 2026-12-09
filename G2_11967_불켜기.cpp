#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<pair<int, int>> switches[101][101];

bool light[101][101];
bool visited[101][101];

int dy[4] = {1, -1, 0, 0};
int dx[4] = {0, 0, 1, -1};

int bfs() {
    queue<pair<int, int>> q;

    light[1][1] = true;
    visited[1][1] = true;
    q.push({1, 1});

    int answer = 1;

    while(!q.empty()) {
        auto [y, x] = q.front();
        q.pop();

        for(auto [ny, nx] : switches[y][x]) {
            if(light[ny][nx]) {
                continue;
            }

            light[ny][nx] = true;
            answer++;

            for(int d = 0; d < 4; d++) {
                int ay = ny + dy[d];
                int ax = nx + dx[d];

                if(ay < 1 || ay > N || ax < 1 || ax > N) {
                    continue;
                }

                if(visited[ay][ax]) {
                    visited[ny][nx] = true;
                    q.push({ny, nx});
                    break;
                }
            }
        }

        for(int d = 0; d < 4; d++) {
            int ny = y + dy[d];
            int nx = x + dx[d];

            if(ny < 1 || ny > N || nx < 1 || nx > N) {
                continue;
            }

            if(!light[ny][nx] || visited[ny][nx]) {
                continue;
            }

            visited[ny][nx] = true;
            q.push({ny, nx});
        }
    }

    return answer;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;

    for(int i = 0; i < M; i++) {
        int x, y, a, b;
        cin >> x >> y >> a >> b;

        switches[x][y].push_back({a, b});
    }

    cout << bfs() << '\n';

    return 0;
}