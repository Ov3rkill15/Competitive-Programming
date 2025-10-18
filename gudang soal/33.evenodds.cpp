#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    long long n,pos;
    cin >> n >> pos;
    long long ganjil = (n+1)/2;
    if(pos <= ganjil)cout << 1 + (pos - 1)*2;
    else cout << 2 + (pos - 1-ganjil)*2;
}