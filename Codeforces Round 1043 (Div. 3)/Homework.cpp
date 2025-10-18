#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while(tc--){
        int n, m;
        string a, b, c;
        cin >> n >> a;
        cin >> m >> b;
        cin >> c; 

        for (int i = 0; i < m; i++) {
            if (c[i] == 'V') {
                a = string(1, b[i]) + a; 
            } else {
                a += b[i]; 
            }
        }
        cout << a << "\n";
    }
}
