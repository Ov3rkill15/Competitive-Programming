#include <iostream>
using namespace std;

int main() {
    int tc,n,sumeven = 0,sumodd = 0;
    cin >> tc;
    while(tc--){
        cin >> n;
        if(n % 2 == 1 || (n/2) % 2 == 1){
            cout << "NO\n";
            continue;
        }
        int ganjil[n/2], genap[n/2];
        for (int i = 0; i < n/2; i++) {
            genap[i] = 2 * (i + 1);
            ganjil[i] = (2 * (i + 1)) - 1;
        }
        cout << "YES\n";
        for (int i = 0; i < n/2; i++) {
            cout << genap[i] << " ";
            sumeven += genap[i];
        }
        for (int i = 0; i < n/2 - 1; i++) {
            cout << ganjil[i] << " ";
            sumodd += ganjil[i];
        }
        cout << sumeven - sumodd;
        cout << endl;
        sumeven = 0,sumodd = 0;
    }
}
