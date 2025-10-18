#include <iostream>
using namespace std;

int main(){
    int input;
    cin >> input;
    string angka1;
    for (int i = 0;i<input;i++){
        cin >> angka1;
        int angka = angka1[0] - '0';
        for (int j = 0;j<angka1.size() - 1; j++){
            angka = min(angka, angka1[j+1] - '0');
        }
        cout << angka << endl;
    }
    return 0;
}