#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;cin >> n >> m;
    int array[n];
    int ans = 0;
    for(int i = 0; i < n;i++){
        cin >>array[i];
    }
    sort(array, array + n);
    int i = 0;
    while(array[i] < 0 and m--){
        ans += array[i];
        i++;
    }
    cout << abs(ans);
}