#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    while(tc--){
        int sum = 1;
        int n;cin>>n;
        int array[n];
        for(int i = 0 ; i < n;i++){
            cin >> array[i];
        }
        sort(array, array + n); 
        int mint = *min_element(array, array + n);
        mint += 1;
        for(int i = 1; i < n;i++){
            sum *= array[i];
        }
        cout << sum*mint << "\n";
        
    }
}