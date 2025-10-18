#include <iostream>
using namespace std;

void recurse(int i, int n){
    if(i == n){
        if(i % 2 == 1)cout << "I hate it ";
        else cout << "I love it ";
    }else{
        if(i % 2 == 1) cout << "I hate that ";
        else cout << "I love that ";
        recurse(i+1,n);
    }
}

int main(){
    int n,i;
    cin >> n;
    i = 1;
    recurse(i,n);
}