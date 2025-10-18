#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    int a, b, c;
    for(int i = 0 ; i < n;i++){
        cin >> a >> b >> c;
        if(a < b and b < c)cout << "STAIR" << endl;
        else if (a < b and b > c)cout << "PEAK" << endl;
        else cout << "NONE" << endl;
    }
    
}