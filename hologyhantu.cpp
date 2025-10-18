#include <bits/stdc++.h>
using namespace std;
#define endl "\n"

void solve(){
    int n; cin >> n;
    vector<long long> array(n);
    for (int i = 0; i < n; i++) cin >> array[i];
    
    vector<long long> hantu;
    long long mn = array[0];
    for (int i = 1; i < n; i++) {
        if (array[i] < mn) mn = array[i];
        else hantu.push_back(array[i]);
    }
    if (hantu.empty()) {
        cout << 0 << endl;
        return;
    }
    sort(hantu.begin(), hantu.end());
    long long median = hantu[hantu.size() / 2];
    long long total = 0;
    for (long long x : hantu) {
        total += llabs(x - median);
    }
    cout << total << endl;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int tc; cin >> tc;
    while (tc--) {
        solve();
    }
}
