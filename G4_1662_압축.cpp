#include <bits/stdc++.h>
using namespace std;

string S;
int idx = 0;

int dfs() {
    int length = 0;

    while(idx < S.size()) {
        if(S[idx] == ')') {
            idx++;
            return length;
        }

        if(idx + 1 < S.size() && S[idx + 1] == '(') {
            int k = S[idx] - '0';
            idx += 2;

            length += k * dfs();
        }
        else {
            length++;
            idx++;
        }
    }

    return length;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> S;

    cout << dfs() << '\n';

    return 0;
}