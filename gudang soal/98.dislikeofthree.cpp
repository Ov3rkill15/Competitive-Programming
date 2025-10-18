#include <iostream>
using namespace std;

int main(){
    int n;cin >> n;
    int cek,modul,divis;
    for(int i = 0; i < n;i++){
        cin >> cek;
        if(cek < 3)cout << cek << endl;
        else{
            modul = cek % 3;
            divis = cek / 3;

        }
    }
}