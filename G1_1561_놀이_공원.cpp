#include <bits/stdc++.h>
using namespace std;

int N, M;
int ride[10001];

long long countChildren(long long time) {
    long long count = M;

    for(int i = 0; i < M; i++) {
        count += time / ride[i];
    }

    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;

    for(int i = 0; i < M; i++) {
        cin >> ride[i];
    }

    if(N <= M) {
        cout << N << '\n';
        return 0;
    }

    long long left = 0;
    long long right = 30LL * N;

    while(left < right) {
        long long mid = (left + right) / 2;

        if(countChildren(mid) >= N) {
            right = mid;
        }
        else {
            left = mid + 1;
        }
    }

    long long time = left;
    long long count = countChildren(time - 1);

    for(int i = 0; i < M; i++) {
        if(time % ride[i] == 0) {
            count++;

            if(count == N) {
                cout << i + 1 << '\n';
                break;
            }
        }
    }

    return 0;
}