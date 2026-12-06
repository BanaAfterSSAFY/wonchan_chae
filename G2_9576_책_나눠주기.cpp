#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while(T--) {
        int N, M;
        cin >> N >> M;

        vector<pair<int, int>> students(M);
        vector<bool> used(N + 1, false);

        for(int i = 0; i < M; i++) {
            cin >> students[i].first >> students[i].second;
        }

        sort(students.begin(), students.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
            if(a.second != b.second) {
                return a.second < b.second;
            }

            return a.first < b.first;
        });

        int answer = 0;

        for(auto [a, b] : students) {
            for(int i = a; i <= b; i++) {
                if(!used[i]) {
                    used[i] = true;
                    answer++;
                    break;
                }
            }
        }

        cout << answer << '\n';
    }

    return 0;
}