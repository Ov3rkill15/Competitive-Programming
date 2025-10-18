#include <iostream>
using namespace std;

int main(){
    string number;
    cin >> number;
    int counter = 0; 
    for (int i = 0; i < number.size();i++){
        if(number[i] == '4' or number[i] == '7'){
            counter++;
        }
    }
    if(counter == 4 or counter == 7)cout << "YES" << endl;
    else cout << "NO" << endl;
}
