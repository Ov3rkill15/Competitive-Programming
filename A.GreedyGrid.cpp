#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc,n,m;
    cin >> tc;
    for(int i = 0; i < tc; i++){
        cin >> n >> m;
        if (n == 1 || m == 1 || (n == 2 && m == 2)) cout << "NO\n";
        else cout << "YES\n";
    }
    return 0;
}