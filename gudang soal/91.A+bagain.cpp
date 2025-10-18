#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    string number;
    for(int i = 0 ; i < n;i++){
        int a,b;
        cin >> number;
        a = number[0] - '0'; 
        b = number[1] - '0';
        cout << a + b << endl; 
    }
}