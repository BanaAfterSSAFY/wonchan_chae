#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while(T--) {
        int N;
        cin >> N;

        vector<int> coins(N);

        for(int i = 0; i < N; i++) {
            cin >> coins[i];
        }

        int M;
        cin >> M;

        vector<int> dp(M + 1);
        dp[0] = 1;

        for(int coin : coins) {
            for(int i = coin; i <= M; i++) {
                dp[i] += dp[i - coin];
            }
        }

        cout << dp[M] << '\n';
    }

    return 0;
}