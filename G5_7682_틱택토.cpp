#include <bits/stdc++.h>
using namespace std;

bool isWin(string& board, char c) {
    for(int i = 0; i < 3; i++) {
        if(board[i * 3] == c && board[i * 3 + 1] == c && board[i * 3 + 2] == c) {
            return true;
        }

        if(board[i] == c && board[i + 3] == c && board[i + 6] == c) {
            return true;
        }
    }

    if(board[0] == c && board[4] == c && board[8] == c) {
        return true;
    }

    if(board[2] == c && board[4] == c && board[6] == c) {
        return true;
    }

    return false;
}

bool isValid(string& board) {
    int x = count(board.begin(), board.end(), 'X');
    int o = count(board.begin(), board.end(), 'O');

    if(x != o && x != o + 1) {
        return false;
    }

    bool xWin = isWin(board, 'X');
    bool oWin = isWin(board, 'O');

    if(xWin && oWin) {
        return false;
    }

    if(xWin) {
        return x == o + 1;
    }
    else if(oWin) {
        return x == o;
    }
    else {
        return x + o == 9;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string board;

    while(cin >> board && board != "end") {
        cout << (isValid(board) ? "valid" : "invalid") << '\n';
    }

    return 0;
}