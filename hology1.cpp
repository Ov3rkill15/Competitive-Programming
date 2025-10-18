#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    int maksVal = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        maksVal = max(maksVal, a[i]);
    }
    vector<long long> cnt(maksVal + 1, 0);
    for (int x : a) {
        cnt[x]++;
    }
    vector<long long> dp(maksVal + 1, 0);
    dp[1] = cnt[1] * 1;
    for (int i = 2; i <= maksVal; i++) {
        dp[i] = max(dp[i-1], dp[i-2] + (long long)i * cnt[i]);
    }

    cout << dp[maksVal] << "\n";
}
