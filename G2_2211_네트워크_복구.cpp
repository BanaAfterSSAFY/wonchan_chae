#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<pair<int, int>> graph[1001];
int dist[1001];
int parent[1001];

void dijkstra() {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    fill(dist, dist + N + 1, INT_MAX);

    dist[1] = 0;
    pq.push({0, 1});

    while(!pq.empty()) {
        auto [cost, cur] = pq.top();
        pq.pop();

        if(dist[cur] < cost) {
            continue;
        }

        for(auto [next, weight] : graph[cur]) {
            int nextCost = cost + weight;

            if(nextCost < dist[next]) {
                dist[next] = nextCost;
                parent[next] = cur;
                pq.push({nextCost, next});
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;

    for(int i = 0; i < M; i++) {
        int A, B, C;
        cin >> A >> B >> C;

        graph[A].push_back({B, C});
        graph[B].push_back({A, C});
    }

    dijkstra();

    cout << N - 1 << '\n';

    for(int i = 2; i <= N; i++) {
        cout << parent[i] << ' ' << i << '\n';
    }

    return 0;
}