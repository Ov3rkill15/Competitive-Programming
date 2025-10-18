#include <bits/stdc++.h>
#include <string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    while(tc--){
        string s;
        cin >> s;
        string a = s.substr(0,s.size()/2);
        string b = s.substr(s.size()/2,s.size()/2);
        cout << (s.size() % 2 == 1 ? "NO\n" : a == b ? "YES\n" : "NO\n");
    }
}