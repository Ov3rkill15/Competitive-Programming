#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main(){
    int array[4];
    for(int i = 0;i<4;i++){
        cin >> array[i];
    }
    sort(array, array+4);
    int a,b,c,temp1,temp2,reala,realb,realc;
    a = array[0];
    b = array[1];
    c = array[2];
    temp1 = abs(a -b);
    temp2 = abs(temp1 + c)/2;
    realc = temp2;
    reala = abs(b - realc);
    realb = (c - realc);
    cout << realb << " " << reala<< " " << realc;

}