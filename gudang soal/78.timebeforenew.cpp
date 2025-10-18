#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    while(tc--){
        int h,m;cin >> h >> m;
        h = h * 60;
        int total = h + m;cout << 1440 - total << "\n";
    }
}