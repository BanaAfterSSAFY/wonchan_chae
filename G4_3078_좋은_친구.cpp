#include <bits/stdc++.h>
using namespace std;

int N, K;
int lengths[300001];
int countName[21];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> K;

    long long answer = 0;

    for(int i = 0; i < N; i++) {
        string name;
        cin >> name;

        int len = name.size();
        lengths[i] = len;

        if(i > K) {
            countName[lengths[i - K - 1]]--;
        }

        answer += countName[len];
        countName[len]++;
    }

    cout << answer << '\n';

    return 0;
}