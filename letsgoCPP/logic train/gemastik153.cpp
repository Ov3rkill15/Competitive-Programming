#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int xc,yc;
    cin >> xc >> yc;
    int n;
    cin >> n;
    vector <ll> xi(n);
    vector <ll> yi(n);
    for(ll i = 0 ; i < n;i++){
        cin >> xi[i] >> yi[i];
    }
    ll q;
    cin >> q;
    vector <ll> bom(q);
    for(int i = 0 ; i < q;i++)
        cin >> bom[i];

    vector <ll> jarak;
    for(int i = 0 ; i<n;i++){
        ll dx = xc - xi[i];
        ll dy = yc - yi[i];
        jarak.push_back(dx*dx + dy*dy);
    }
    sort(jarak.begin(), jarak.end());
    for(int i = 0 ; i < q;i++){
        ll r = bom[i] * bom[i];
        auto indeks = (upper_bound(jarak.begin(), jarak.end(), r) - jarak.begin());
        cout << indeks << "\n";
    }
}