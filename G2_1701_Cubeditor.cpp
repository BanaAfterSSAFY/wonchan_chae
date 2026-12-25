#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    cin >> S;

    int N = S.size();
    int answer = 0;

    for(int start = 0; start < N; start++) {
        vector<int> pi(N - start);

        for(int i = 1; i < N - start; i++) {
            int j = pi[i - 1];

            while(j > 0 && S[start + i] != S[start + j]) {
                j = pi[j - 1];
            }

            if(S[start + i] == S[start + j]) {
                j++;
            }

            pi[i] = j;
            answer = max(answer, pi[i]);
        }
    }

    cout << answer << '\n';

    return 0;
}