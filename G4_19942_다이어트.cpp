#include <bits/stdc++.h>
using namespace std;

int N;
int minimum[4];
int ingredient[16][5];

int answer = INT_MAX;
vector<int> selected;
vector<int> best;

void dfs(int idx, int cost, int p, int f, int s, int v) {
    if(cost > answer) {
        return;
    }

    if(idx == N) {
        if(p < minimum[0] || f < minimum[1] || s < minimum[2] || v < minimum[3]) {
            return;
        }

        if(cost < answer || (cost == answer && selected < best)) {
            answer = cost;
            best = selected;
        }

        return;
    }

    selected.push_back(idx + 1);

    dfs(
        idx + 1,
        cost + ingredient[idx][4],
        p + ingredient[idx][0],
        f + ingredient[idx][1],
        s + ingredient[idx][2],
        v + ingredient[idx][3]
    );

    selected.pop_back();

    dfs(idx + 1, cost, p, f, s, v);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    for(int i = 0; i < 4; i++) {
        cin >> minimum[i];
    }

    for(int i = 0; i < N; i++) {
        for(int j = 0; j < 5; j++) {
            cin >> ingredient[i][j];
        }
    }

    dfs(0, 0, 0, 0, 0, 0);

    if(answer == INT_MAX) {
        cout << -1 << '\n';
        return 0;
    }

    cout << answer << '\n';

    for(int i = 0; i < best.size(); i++) {
        cout << best[i];

        if(i + 1 < best.size()) {
            cout << ' ';
        }
    }

    cout << '\n';

    return 0;
}