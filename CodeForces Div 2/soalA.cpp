#include <bits/stdc++.h>
using namespace std;
#define doaibu ios::sync_with_stdio(false),cin.tie(nullptr)
#define p(a) a.begin(),a.end()
#define endl "\n"

void solve(){
    int n;cin >> n;
    set<int>array;
    for(int i = 0 ; i < n;i++){
        int x;
        cin >> x;array.insert(x);
    }
    if((int)array.size() != n){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }

}


int main(){
    doaibu;
    int tc;cin >> tc;
    while(tc--){
        solve();
    }
}