#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 1000000, x, sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> x;
        sum += x;
    }
    cout << sum << "\n";
}
