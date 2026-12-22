#include <bits/stdc++.h>
using namespace std;

int N, M;
int order[21];
int dp[21][21][21];

int dfs(int idx, int a, int b) {
    if(idx == M) {
        return 0;
    }

    int& ret = dp[idx][a][b];

    if(ret != -1) {
        return ret;
    }

    int target = order[idx];

    ret = min(
        abs(a - target) + dfs(idx + 1, target, b),
        abs(b - target) + dfs(idx + 1, a, target)
    );

    return ret;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    int a, b;
    cin >> a >> b;

    cin >> M;

    for(int i = 0; i < M; i++) {
        cin >> order[i];
    }

    memset(dp, -1, sizeof(dp));

    cout << dfs(0, a, b) << '\n';

    return 0;
}