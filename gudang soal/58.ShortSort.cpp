#include <iostream>
using namespace std;

int main(){
    int n;cin >> n;
    for(int i = 0; i < n;i++){
        string s;cin >> s;
        if(s == "bca" or s == "cab")cout << "NO" << endl;
        else cout << "YES" << endl;
    }
}


/*
ABC 1
ACB 1
BAC 1 
BCA 0
CAB 0
CBA 1
*/