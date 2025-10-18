#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    while(tc--){
        int n;cin>>n;
        vector<int>array(n);
        for(int i = 0 ; i  <n;i++)cin >> array[i];
        set<long long>cek(array.begin(), array.end());
        if((int)cek.size() == n)cout << "YES\n";
        else cout << "NO\n";
    }
}
