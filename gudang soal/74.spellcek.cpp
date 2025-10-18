#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    string corr = "Timur";
    sort(corr.begin(),corr.end());
    while(tc--){
        string s;int n;
        cin >> n;
        cin >> s;
        sort(s.begin(),s.end());
        if(s == corr){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
        
    }
}