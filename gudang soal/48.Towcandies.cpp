#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    long long data[n];
    for(int i = 0; i < n;i++){
        cin >> data[i];
    }
    for(int i = 0; i < n;i++){
        if(data[i] % 2 != 0){
            cout << data[i]/2;
        }else{
            cout << data[i]/2 -1;
        }
        cout << endl;
    }
}