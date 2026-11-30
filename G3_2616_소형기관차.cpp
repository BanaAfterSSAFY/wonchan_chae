#include <bits/stdc++.h>
using namespace std;

int N, K;
int sum[50001];
int dp[4][50001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    for(int i = 1; i <= N; i++) {
        int x;
        cin >> x;

        sum[i] = sum[i - 1] + x;
    }

    cin >> K;

    for(int i = 1; i <= 3; i++) {
        for(int j = i * K; j <= N; j++) {
            int passengers = sum[j] - sum[j - K];

            dp[i][j] = max(
                dp[i][j - 1],
                dp[i - 1][j - K] + passengers
            );
        }
    }

    cout << dp[3][N] << '\n';

    return 0;
}