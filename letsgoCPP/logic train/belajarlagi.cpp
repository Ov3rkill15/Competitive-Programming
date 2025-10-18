#include <bits/stdc++.h>
using namespace std;

int main() {
    int R, C;
    cin >> R >> C;
    char board[25][10];
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            cin >> board[i][j];
    cout << endl;

    while (true) {
        bool removed = false;
        for (int i = 0; i < R; i++) {
            bool full = true;
            for (int j = 0; j < C; j++) {
                if (board[i][j] == '0') { full = false; break; }
            }
            if (full) {
                for (int j = 0; j < C; j++)
                    board[i][j] = '0';
                removed = true;
            }
        }
        if (!removed) break;
        for (int j = 0; j < C; j++) {
            int write = R - 1;
            for (int i = R - 1; i >= 0; i--) {
                if (board[i][j] == '1') {
                    board[write][j] = '1';
                    if (write != i) board[i][j] = '0';
                    write--;
                }
            }
            for (int i = write; i >= 0; i--)
                board[i][j] = '0';
        }
    }

    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++)
            cout << board[i][j];
        cout << '\n';
    }
}
