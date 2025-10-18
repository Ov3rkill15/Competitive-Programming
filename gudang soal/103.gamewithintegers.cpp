#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,tc;
    cin >> n;
    for(int i = 0 ; i < n;i++){
        cin >> tc;
        if(tc % 3 == 0)cout << "Second\n";
        else cout << "First\n";
    }
}