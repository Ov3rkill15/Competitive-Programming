#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    bool isColor = false;
    for(int i = 0; i < n && !isColor; i++) {
        for(int j = 0; j < m; j++) {
            if(grid[i][j] != 'W' && grid[i][j] != 'B' && grid[i][j] != 'G') {
                isColor = true;
                break;
            }
        }
    }

    if(isColor) cout << "#Color\n";
    else cout << "#Black&White\n";
}
