#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
    int N, D;
    cin >> N >> D;

    int X[N], Y[N];
    for (int i = 0; i < N; i++) {
        cin >> X[i] >> Y[i];
    }

    int Tmin = INT_MAX; // nilai awal min
    int Tmax = INT_MIN; // nilai awal max

    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int dx = abs(X[j] - X[i]);
            int dy = abs(Y[j] - Y[i]);
            int T = pow(dx, D) + pow(dy, D);

            Tmin = min(Tmin, T);
            Tmax = max(Tmax, T);
        }
    }

    cout << Tmin << " " << Tmax << endl;

    return 0;
}
