#include <bits/stdc++.h>
using namespace std;

// Fungsi untuk cari representasi
vector<int> representasi(int n, int k) {
    vector<int> hasil;

    // kalau n < k → langsung pakai n buah angka 1
    if (n < k) {
        for (int i = 0; i < n; i++) hasil.push_back(1);
        return hasil;
    }

    // greedy pakai pangkat 3 terbesar
    vector<int> pangkat3;
    for (int x = 1; x <= n; x *= 3) pangkat3.push_back(x);

    while (n > 0 && (int)hasil.size() < k) {
        int p = *prev(upper_bound(pangkat3.begin(), pangkat3.end(), n));
        hasil.push_back(p);
        n -= p;
    }

    // kalau masih ada sisa n tapi elemen sudah k → tidak mungkin
    if (n > 0) return {};

    return hasil;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        int n, k; 
        cin >> n >> k;

        vector<int> res = representasi(n, k);

        if (res.empty()) {
            cout << -1 << "\n";
        } else {
            for (int x : res) cout << x << " ";
            cout << "\n";
        }
    }
}
