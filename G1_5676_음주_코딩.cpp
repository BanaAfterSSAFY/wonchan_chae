#include <bits/stdc++.h>
using namespace std;

int N, K;
int tree[400001];

int getSign(int x) {
    if(x > 0) {
        return 1;
    }
    else if(x < 0) {
        return -1;
    }
    else {
        return 0;
    }
}

void update(int node, int start, int end, int index, int value) {
    if(index < start || index > end) {
        return;
    }

    if(start == end) {
        tree[node] = getSign(value);
        return;
    }

    int mid = (start + end) / 2;

    update(node * 2, start, mid, index, value);
    update(node * 2 + 1, mid + 1, end, index, value);

    tree[node] = tree[node * 2] * tree[node * 2 + 1];
}

int query(int node, int start, int end, int left, int right) {
    if(right < start || end < left) {
        return 1;
    }

    if(left <= start && end <= right) {
        return tree[node];
    }

    int mid = (start + end) / 2;

    return query(node * 2, start, mid, left, right)
         * query(node * 2 + 1, mid + 1, end, left, right);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while(cin >> N >> K) {
        for(int i = 1; i <= N; i++) {
            int x;
            cin >> x;

            update(1, 1, N, i, x);
        }

        for(int i = 0; i < K; i++) {
            char cmd;
            int a, b;

            cin >> cmd >> a >> b;

            if(cmd == 'C') {
                update(1, 1, N, a, b);
            }
            else {
                int result = query(1, 1, N, a, b);

                if(result > 0) {
                    cout << '+';
                }
                else if(result < 0) {
                    cout << '-';
                }
                else {
                    cout << '0';
                }
            }
        }

        cout << '\n';
    }

    return 0;
}