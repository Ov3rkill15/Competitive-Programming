#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    while(tc--){
        string s;cin >> s;
        cout << (s[0] - '0') + (s[2] - '0') << "\n";
    }
}