#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while(tc--) {
        int x, y, n;
        cin >> x >> y >> n;
        int ans = n - ((n % x - y + x) % x);
        cout << ans << "\n";
    }
}
