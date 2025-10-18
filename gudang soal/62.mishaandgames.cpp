#include <iostream>
using namespace std;

int main(){
    int n,m,c,mwin=0,cwin=0;
    cin >> n;
    while(n-- && cin >> m >> c) mwin += (m>c), cwin += (m<c);
    cout << (mwin>cwin ? "Mishka" : mwin<cwin ? "Chris" : "Friendship is magic!^^");
}