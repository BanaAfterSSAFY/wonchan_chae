#include <bits/stdc++.h>
using namespace std;

int N;
int capacity[52][52];
int flow[52][52];
vector<int> graph[52];

int getIndex(char c) {
    if('A' <= c && c <= 'Z') {
        return c - 'A';
    }

    return c - 'a' + 26;
}

int maxFlow(int source, int sink) {
    int answer = 0;

    while(true) {
        vector<int> parent(52, -1);
        queue<int> q;

        q.push(source);
        parent[source] = source;

        while(!q.empty() && parent[sink] == -1) {
            int cur = q.front();
            q.pop();

            for(int next : graph[cur]) {
                if(parent[next] != -1) {
                    continue;
                }

                if(capacity[cur][next] - flow[cur][next] <= 0) {
                    continue;
                }

                parent[next] = cur;
                q.push(next);
            }
        }

        if(parent[sink] == -1) {
            break;
        }

        int amount = INT_MAX;

        for(int cur = sink; cur != source; cur = parent[cur]) {
            int prev = parent[cur];

            amount = min(amount, capacity[prev][cur] - flow[prev][cur]);
        }

        for(int cur = sink; cur != source; cur = parent[cur]) {
            int prev = parent[cur];

            flow[prev][cur] += amount;
            flow[cur][prev] -= amount;
        }

        answer += amount;
    }

    return answer;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    for(int i = 0; i < N; i++) {
        char a, b;
        int f;

        cin >> a >> b >> f;

        int u = getIndex(a);
        int v = getIndex(b);

        capacity[u][v] += f;
        capacity[v][u] += f;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    cout << maxFlow(getIndex('A'), getIndex('Z')) << '\n';

    return 0;
}