#include <bits/stdc++.h>
using namespace std;

int N;
int preorder[1001];
int inorder[1001];
int position[1001];

void postorder(int preStart, int inStart, int inEnd) {
    if(inStart > inEnd) {
        return;
    }

    int root = preorder[preStart];
    int rootIndex = position[root];
    int leftSize = rootIndex - inStart;

    postorder(preStart + 1, inStart, rootIndex - 1);
    postorder(preStart + leftSize + 1, rootIndex + 1, inEnd);

    cout << root << ' ';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while(T--) {
        cin >> N;

        for(int i = 0; i < N; i++) {
            cin >> preorder[i];
        }

        for(int i = 0; i < N; i++) {
            cin >> inorder[i];
            position[inorder[i]] = i;
        }

        postorder(0, 0, N - 1);
        cout << '\n';
    }

    return 0;
}