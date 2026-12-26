#include <bits/stdc++.h>
using namespace std;

int N;
int A[2001];
int B[2001];
int dp[2002][2002];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    for(int i = 1; i <= N; i++) {
        cin >> A[i];
    }

    for(int i = 1; i <= N; i++) {
        cin >> B[i];
    }

    for(int i = N; i >= 1; i--) {
        for(int j = N; j >= 1; j--) {
            dp[i][j] = max(dp[i + 1][j], dp[i + 1][j + 1]);

            if(A[i] > B[j]) {
                dp[i][j] = max(dp[i][j], dp[i][j + 1] + B[j]);
            }
        }
    }

    cout << dp[1][1] << '\n';

    return 0;
}