#include <iostream>
using namespace std;

int main(){
    int n,m,r,c;cin >> n >> m >> r >> c;
    if(n > 4 and m > 4 and ((n*m) % 2 == 0))cout << "YES";
    else cout << "NO";
}