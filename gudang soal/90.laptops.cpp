#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin >> n;
    bool exist = false;
    while(n--){
        int a,b;cin >> a >> b;
        if(a < b){
            exist = true;
        }
    }
    if(exist)cout << "Happy Alex\n";
    else cout << "Poor Alex\n";
}