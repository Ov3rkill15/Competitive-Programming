#include <iostream>
using namespace std;

int main(){
    int n, cek;
    cin >> n;
    int policehired = 0, crime = 0;
    for(int i = 0; i < n; i++){
        cin >> cek;
        if(cek > 0){
            policehired += cek;
        } else {
            if(policehired > 0){
                policehired--;
            } else {
                crime++;
            }
        }
    }
    cout << crime;
}
