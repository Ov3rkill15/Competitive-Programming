#include <iostream>
using namespace std;

bool odd(long long n) {
    return (n & (n - 1)) != 0; 
}

int main(){
    long long n,cek;
    cin >> n;
    for(int i = 0 ; i < n;i++){
        cin >> cek;
        if(odd(cek))cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}