#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    char c;
    for(int i = 0 ; i < n ; i++){
        cin >> c;
        if(c == 'c' or c == 'o' or c == 'd' or c == 'e' or c == 'f' or c == 'r' or c == 'c' or c == 's')cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}