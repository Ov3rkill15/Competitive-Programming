#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; 
    cin >> tc;
    while(tc--){
        long long n; 
        cin >> n;
        vector<long long> ans;
        long long k = 10;
        while (1 + k <= n) {
            long long denom = 1 + k;
            if (n % denom == 0) {
                long long x = n / denom;
                ans.push_back(x);
            }
            if (k > 1e17) break;
            k *= 10;
        }
        if (ans.empty()) {
            cout << 0 << "\n";
        } else {
            cout << ans.size() << "\n";
            sort(ans.begin(), ans.end());
            for (auto x : ans) cout << x << " ";
            cout << "\n";
        }
    }
}
