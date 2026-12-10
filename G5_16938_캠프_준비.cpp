#include <bits/stdc++.h>
using namespace std;

int N, L, R, X;
int A[16];
int answer = 0;

void dfs(int idx, int count, int sum, int mn, int mx) {
    if(sum > R) {
        return;
    }

    if(idx == N) {
        if(count >= 2 && sum >= L && mx - mn >= X) {
            answer++;
        }
        return;
    }

    dfs(idx + 1, count + 1, sum + A[idx], min(mn, A[idx]), max(mx, A[idx]));
    dfs(idx + 1, count, sum, mn, mx);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> L >> R >> X;

    for(int i = 0; i < N; i++) {
        cin >> A[i];
    }

    dfs(0, 0, 0, INT_MAX, INT_MIN);

    cout << answer << '\n';

    return 0;
}