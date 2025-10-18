#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define pb push_back
void solve(){
    int n;cin >> n;
    vector<int>array(n);
    for(int i = 0 ; i < n;i++)cin >> array[i];
    sort(array.rbegin(),array.rend());
    cout << array[1] << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    while(tc--){
        solve();
    }
}