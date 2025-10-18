#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ll xc,yc;
    cin >> xc >> yc;
    ll n;
    cin >> n;
    ll xi[n];
    ll yi[n];
    for(ll i = 0 ; i < n;i++){
        cin >> xi[i] >> yi[i];
    }
    ll q;
    cin >> q;
    ll bom[q];
    for(ll i = 0 ; i < q;i++)
        cin >> bom[i];
    ll counter = 0;

    ll jarak[n];
    for(ll i = 0 ; i  <n;i++){
        jarak[i] = pow(abs(xc - xi[i]),2) + pow(abs(yc - yi[i]),2);
    }
    for(ll i = 0 ; i < q;i++){
        for(ll j = 0 ; j < n;j++){
            if(jarak[j] <= bom[i]*bom[i]){
                counter++;
            }
        }
        cout << counter << "\n";
        counter = 0;
    }
}