#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    cin >> S;

    regex pattern("(100+1+|01)+");

    if(regex_match(S, pattern)) {
        cout << "SUBMARINE\n";
    }
    else {
        cout << "NOISE\n";
    }

    return 0;
}