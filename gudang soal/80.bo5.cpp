#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    while(tc--){
        int a = 0,b = 0; 
        string s;
        cin >> s;
        for(char car : s){
            a += (car == 'A');
            b += (car == 'B');
        }
        cout << ((a > b) ? "A\n" : "B\n");
    }
}