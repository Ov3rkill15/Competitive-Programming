#include <iostream>
using namespace std;

int main() {
    int n, m, p;
    cin >> n >> m >> p;

    int array1[n][m];
    int array2[m][p];
    int array3[n][p];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> array1[i][j];

    for (int i = 0; i < m; i++)
        for (int j = 0; j < p; j++)
            cin >> array2[i][j];

    // Perkalian matriks
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            array3[i][j] = 0; // inisialisasi
            for (int k = 0; k < m; k++) {
                array3[i][j] += array1[i][k] * array2[k][j];
            }
        }
    }

    // Output hasil
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            cout << array3[i][j] << " ";
        }
        cout << endl;
    }
}
