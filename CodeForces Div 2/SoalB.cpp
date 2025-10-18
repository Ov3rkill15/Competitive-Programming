#include <bits/stdc++.h>
using namespace std;
#define doaibu ios::sync_with_stdio(false),cin.tie(nullptr)
#define p(a) a.begin(),a.end()
#define ll long long

void solve(){
    int n; cin >> n;
    vector<ll>array(n);
    for(int i = 0 ; i  <n;i++){
        cin >> array[i];
    }
    sort(p(array),greater<>());
    ll sum = 0;
    for(int i = 0; i + 1 < n; i += 2){
        sum += max(array[i], array[i+1]);
    }
    if(n % 2 == 1){
        sum += array.back();
    }
    cout << sum << endl;
}


int main(){
    doaibu;
    int tc;cin >> tc;
    while(tc--){
        solve();
    }
}