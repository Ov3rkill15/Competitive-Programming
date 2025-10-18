#include <iostream>
using namespace std;

int main(){
    int n,even = 0,odd = 0;
    cin >> n;
    int number[n];
    for(int i = 0; i < n;i++){
        cin >> number[i];
        if(number[i] % 2 == 0){
            even++;
        }else{
            odd++;
        }
    }

    if(even > odd){
        for(int i = 0 ; i  < n;i++){
            if(number[i] % 2 == 1){
                cout << i + 1;
                break;
            }
        }
    }else{
        for(int i = 0 ; i  < n;i++){
            if(number[i] % 2 == 0){
                cout << i + 1;
                break;
            }
        }    
    }

}