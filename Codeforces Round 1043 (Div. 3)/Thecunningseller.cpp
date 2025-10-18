#include <bits/stdc++.h>
using namespace std;

long long pangkat(long long a, long long b) {
    long long res = 1;
    while (b--) res *= a;
    return res;
}

long long harga(int x) {
    if (x == 0) return 3; 
    return pangkat(3, x+1) + 1LL * x * pangkat(3, x-1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<long long> P;
    for (long long p = 1; p <= 1000000000LL; p *= 3) {
        P.push_back(p);
    }
    int tc; cin >> tc;
    while (tc--) {
        long long n; cin >> n;
        vector<long long> pecahan;
        while (n > 0) {
            auto it = upper_bound(P.begin(), P.end(), n);
            it--;
            long long val = *it;
            pecahan.push_back(val);
            n -= val;
        }
        long long total = 0;
        for (auto val : pecahan) {
            int x = log(val) / log(3) + 1e-9; 
            total += harga(x);
        }

        cout << total << "\n";
    }
}
