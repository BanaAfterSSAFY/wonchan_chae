#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T, K;
    cin >> T >> K;

    vector<long long> dp(T + 1);
    dp[0] = 1;

    for(int i = 0; i < K; i++) {
        int p, n;
        cin >> p >> n;

        vector<long long> next(T + 1);

        for(int r = 0; r < p && r <= T; r++) {
            long long sum = 0;

            for(int j = r; j <= T; j += p) {
                sum += dp[j];

                if(j - (n + 1) * p >= 0) {
                    sum -= dp[j - (n + 1) * p];
                }

                next[j] = sum;
            }
        }

        dp = move(next);
    }

    cout << dp[T] << '\n';

    return 0;
}