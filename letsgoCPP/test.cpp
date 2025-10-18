#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;cin >> n;
    vector<int>array(n);
    for(int i = 0 ; i < n;i++){
        cin >> array[i];
    }
    sort(array.rbegin(),array.rend());
    for(int x : array)cout << x << " ";
}