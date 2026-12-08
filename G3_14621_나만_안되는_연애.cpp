#include <bits/stdc++.h>
using namespace std;

int N, M;
int parent[1001];
char gender[1001];

struct Edge {
    int u, v, d;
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

    cin >> N >> M;

    for(int i = 1; i <= N; i++) {
        cin >> gender[i];
        parent[i] = i;
    }

    vector<Edge> edges;

    for(int i = 0; i < M; i++) {
        int u, v, d;
        cin >> u >> v >> d;

        if(gender[u] != gender[v]) {
            edges.push_back({u, v, d});
        }
    }

    sort(edges.begin(), edges.end(), [](const Edge& a, const Edge& b) {
        return a.d < b.d;
    });

    int answer = 0;
    int count = 0;

    for(auto& edge : edges) {
        if(merge(edge.u, edge.v)) {
            answer += edge.d;
            count++;

            if(count == N - 1) {
                break;
            }
        }
    }

    cout << (count == N - 1 ? answer : -1) << '\n';

    return 0;
}