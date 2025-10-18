#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    while(tc--){
        int a,b;cin >> a >> b;
        int kecil = min(a,b);
        int besar = max(a,b);
        cout << kecil <<" "<< besar << "\n";
    }
}