#include <iostream>
using namespace std;

int main(){
    int n;
    int counter = 0;
    cin >> n;
    while(n > 0){
        n -= 5;
        counter++;
    }
    cout << counter << endl;
}