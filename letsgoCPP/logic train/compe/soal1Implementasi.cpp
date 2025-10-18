#include <iostream>
using namespace std;

const int MAX = 100;

void rotateCW(int matrix[MAX][MAX], int n, int m) {
    for (int i = 0; i < m; i++) {
        for (int j = n - 1; j >= 0; j--) {
            cout << matrix[j][i] << " ";
        }
        cout << endl;
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    int matrix[MAX][MAX];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> matrix[i][j];

    rotateCW(matrix, n, m);
}
