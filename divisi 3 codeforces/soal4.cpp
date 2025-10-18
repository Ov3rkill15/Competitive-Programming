#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int input;
    cin >> input;
    while (input--){
        int n,k;
        cin >> n >> k;
        int casino[n][3];
        for (int i = 0;i < n;i++){
            int l,r,real;
            cin >> l >> r >> real;
            casino[i][0] = l;
            casino[i][1] = r;
            casino[i][2] = real;
        }
    }
    return 0;
}