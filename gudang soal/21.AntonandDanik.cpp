#include <iostream>
using namespace std;

int main(){
    string number;
    int n;
    cin >> n;
    cin >> number;
    int counterA = 0; 
    int counterD = 0; 
    for (int i = 0; i < n;i++){
        if(number[i] == 'A'){
            counterA++;
        }else if(number[i] == 'D'){
            counterD++;
        }
    }
    if(counterA > counterD)cout << "Anton" << endl;
    else if(counterA < counterD)cout << "Danik" << endl;
    else cout << "Friendship" << endl;
}
