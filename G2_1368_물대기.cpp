#include <bits/stdc++.h>
using namespace std;

int N;
int parent[301];

struct Edge {
    int u, v, cost;
};

int find(int x) {
    if(parent[x] == x) {
        return x;
    }

    return parent[x] = find(parent[x]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);

    if(a == b) {
        return false;
    }

    parent[b] = a;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    vector<Edge> edges;

    for(int i = 0; i <= N; i++) {
        parent[i] = i;
    }

    for(int i = 1; i <= N; i++) {
        int cost;
        cin >> cost;

        edges.push_back({0, i, cost});
    }

    for(int i = 1; i <= N; i++) {
        for(int j = 1; j <= N; j++) {
            int cost;
            cin >> cost;

            if(i < j) {
                edges.push_back({i, j, cost});
            }
        }
    }

    sort(edges.begin(), edges.end(), [](const Edge& a, const Edge& b) {
        return a.cost < b.cost;
    });

    int answer = 0;
    int count = 0;

    for(auto& edge : edges) {
        if(merge(edge.u, edge.v)) {
            answer += edge.cost;
            count++;

            if(count == N) {
                break;
            }
        }
    }

    cout << answer << '\n';

    return 0;
}