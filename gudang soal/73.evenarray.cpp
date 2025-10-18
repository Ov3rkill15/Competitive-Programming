#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    int n;
    while(tc--){
        cin >> n;
        int array[n];
        int salah = 0, even = 0, odd = 0;
        for(int i = 0 ; i < n;i++){
            cin >> array[i];
            if(array[i] % 2 == 0)even++;
            if(array[i] % 2 == 1)odd++;
        }
        if(n == 1 and array[0] % 2 == 0){
            cout << 0 <<endl;
            continue;
        }
        if((n == 1 and array[0] % 2 == 1) or (abs(odd - even) > 1)){
            cout << -1 <<endl;
            continue;
        }
        if(odd > even or odd == 0 or even == 0){
            cout << -1 <<endl;
            continue;
        }
        else{
            for(int i = 0; i < n;i++){
                if(i % 2 == 0 and array[i] % 2 == 1)salah++;
                if(i % 2 == 1 and array[i] % 2 == 0)salah++;
            }
        }
        cout << salah/2 << endl;
    }
}