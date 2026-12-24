#include <bits/stdc++.h>
using namespace std;

int N;
vector<long long> length;

char solve(int n, int k) {
    if(k == 0) {
        return n == 1 ? 'm' : 'o';
    }

    long long prev = length[k - 1];

    if(n <= prev) {
        return solve(n, k - 1);
    }
    else if(n <= prev + k + 3) {
        return n == prev + 1 ? 'm' : 'o';
    }
    else {
        return solve(n - prev - k - 3, k - 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    length.push_back(3);

    while(length.back() < N) {
        int k = length.size();
        length.push_back(length.back() * 2 + k + 3);
    }

    cout << solve(N, length.size() - 1) << '\n';

    return 0;
}