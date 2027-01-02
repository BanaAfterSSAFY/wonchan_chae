#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000000;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    if(N == 1) {
        cout << 0 << '\n';
        return 0;
    }

    long long a = 0;
    long long b = 1;

    for(int i = 3; i <= N; i++) {
        long long c = (i - 1LL) * (a + b) % MOD;

        a = b;
        b = c;
    }

    cout << b << '\n';

    return 0;
}