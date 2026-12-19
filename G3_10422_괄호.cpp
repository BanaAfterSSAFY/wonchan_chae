#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;
long long dp[2501];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    dp[0] = 1;

    for(int i = 1; i <= 2500; i++) {
        for(int j = 0; j < i; j++) {
            dp[i] = (dp[i] + dp[j] * dp[i - j - 1]) % MOD;
        }
    }

    int T;
    cin >> T;

    while(T--) {
        int L;
        cin >> L;

        if(L % 2 == 1) {
            cout << 0 << '\n';
        }
        else {
            cout << dp[L / 2] << '\n';
        }
    }

    return 0;
}