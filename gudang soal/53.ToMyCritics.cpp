#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int a,b,c;
    cin >> n;
    for(int i= 0 ; i < n;i++){
        cin >> a >> b >> c;
        int temp1 = a + b;
        int temp2 = a + c;
        int temp3 = b + c;
        if(temp1 >= 10 or temp2 >= 10 or temp3 >= 10)cout << "YES\n";
        else cout << "NO\n";
    }
}