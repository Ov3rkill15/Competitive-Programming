#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll cxor(ll x) {
    if (x % 4 == 0) return x;
    else if (x % 4 == 1) return 1;
    else if (x % 4 == 2) return x + 1;
    else return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    ll ans = 0;
    while (n--) {
        ll a, m;
        cin >> a >> m;
        ll L = a;
        ll R = a + m - 1;
        ll heap_xor = cxor(R) ^ cxor(L - 1);
        ans ^= heap_xor;
    }

    if (ans == 0) cout << "bolik\n";
    else cout << "tolik\n";
}
