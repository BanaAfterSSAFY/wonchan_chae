#include <bits/stdc++.h>
using namespace std;

int N;
int dp[1000001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    int answer = 0;

    for(int i = 0; i < N; i++) {
        int x;
        cin >> x;

        dp[x] = dp[x - 1] + 1;
        answer = max(answer, dp[x]);
    }

    cout << N - answer << '\n';

    return 0;
}