#include <bits/stdc++.h>
using namespace std;

int main(){
    int y,w;
    cin >> y >> w;
    int maks = max(y,w);
    if(6 - maks + 1 == 0)cout << "0/1";
    if(6 - maks + 1 == 1)cout << "1/6";
    if(6 - maks + 1 == 2)cout << "1/3";
    if(6 - maks + 1 == 3)cout << "1/2";
    if(6 - maks + 1 == 4)cout << "2/3";
    if(6 - maks + 1 == 5)cout << "5/6";
    if(6 - maks + 1 == 6)cout << "1/1";
}
