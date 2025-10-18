#include <bits/stdc++.h>
using namespace std;
#define doaortu ios::sync_with_stdio(0),cin.tie(0)

int main(){
    doaortu;
    int n;cin >> n;
    char c; cin >> c;
    int x,y;cin >> x >> y;
    if(c == 'D'){
        if(x ^ y != 0)cout << "Gema";
        else cout << "Astik";
    }else if (c == 'K'){
        if(x == 0)cout << "Astik";
        else cout << "Gema";
    }else if (c == 'A'){
        if(y == 0)cout << "Astik";
        else cout << "Gema";
    }
}