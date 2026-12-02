#include <bits/stdc++.h>
using namespace std;

struct Ball {
    int color;
    int size;
    int index;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<Ball> balls(N);
    vector<int> answer(N);
    vector<int> colorSum(N + 1);

    for(int i = 0; i < N; i++) {
        cin >> balls[i].color >> balls[i].size;
        balls[i].index = i;
    }

    sort(balls.begin(), balls.end(), [](const Ball& a, const Ball& b) {
        return a.size < b.size;
    });

    int totalSum = 0;
    int j = 0;

    for(int i = 0; i < N; i++) {
        while(j < N && balls[j].size < balls[i].size) {
            totalSum += balls[j].size;
            colorSum[balls[j].color] += balls[j].size;
            j++;
        }

        answer[balls[i].index] = totalSum - colorSum[balls[i].color];
    }

    for(int i = 0; i < N; i++) {
        cout << answer[i] << '\n';
    }

    return 0;
}