#include <iostream>
#include <map>
using namespace std;

int main(){
    int array[16] = {0,2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};
    map<int,int>val;
    for(int i = 1; i < 16; i++) {
        val[array[i]] = i + 1;
    }
    int n,m;cin >> n >> m;
    if(!val.contains(m)){
        cout << "NO";
        return 0;
    }
    if(val[n] + 1 == val[m])cout << "YES";
    else cout << "NO";

}