#include <iostream>
#include <vector>
using namespace std;


int main(){
    int tc;cin >> tc;
    int n,k;
    bool flag = false;
    while(tc--){
        cin >> n >> k; 
        vector<int>array(n);
        for(int i = 0 ; i < n;i++){
            cin >> array[i];
            if(array[i] == k)flag = true;
        }
        if(flag)cout << "YES\n";
        else cout << "NO\n";
        array.clear();
        flag = false;
    }
}