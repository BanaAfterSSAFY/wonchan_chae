#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N, K;
    cin >> N >> K;

    long long start = 1;
    int digit = 1;

    while(start <= N) {
        long long end = min(N, start * 10 - 1);
        long long count = (end - start + 1) * digit;

        if(K > count) {
            K -= count;
            start *= 10;
            digit++;
        }
        else {
            long long num = start + (K - 1) / digit;
            int index = (K - 1) % digit;

            cout << to_string(num)[index] << '\n';
            return 0;
        }
    }

    cout << -1 << '\n';

    return 0;
}