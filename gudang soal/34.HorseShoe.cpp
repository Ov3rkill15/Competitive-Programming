#include <iostream>
#include <map>
using namespace std;

int main(){
    map<string,int>shoe;
    string x;
    for(int i = 0; i < 4;i++){
        cin >> x;
        shoe[x]++;
    }
    cout << 4 - shoe.size();
}