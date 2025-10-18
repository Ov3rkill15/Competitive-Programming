#include <iostream>
using namespace std;

int main (){
    int a,b,c,counter;
    int tc;
    cin >> tc;
    counter = 0;
    while (tc--){
        cin >> a >> b >> c;
        if(a+b+c >= 2)counter++;
    }
    cout << counter << endl;
}