#include <bits/stdc++.h>
using namespace std;

int ability[11][11];
int dp[1 << 11];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int C;
    cin >> C;

    while(C--) {
        for(int i = 0; i < 11; i++) {
            for(int j = 0; j < 11; j++) {
                cin >> ability[i][j];
            }
        }

        memset(dp, -1, sizeof(dp));
        dp[0] = 0;

        for(int mask = 0; mask < (1 << 11); mask++) {
            if(dp[mask] == -1) {
                continue;
            }

            int player = __builtin_popcount((unsigned int)mask);

            if(player == 11) {
                continue;
            }

            for(int pos = 0; pos < 11; pos++) {
                if(mask & (1 << pos)) {
                    continue;
                }

                if(ability[player][pos] == 0) {
                    continue;
                }

                int next = mask | (1 << pos);

                dp[next] = max(
                    dp[next],
                    dp[mask] + ability[player][pos]
                );
            }
        }

        cout << dp[(1 << 11) - 1] << '\n';
    }

    return 0;
}