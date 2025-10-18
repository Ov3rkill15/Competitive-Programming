#include <iostream>
using namespace std;

int main(){
    int tc;
    cin >> tc;
    int x = 0;
    while (tc--){
        string operation;
        cin >> operation;
        if (operation == "++X" or operation == "X++")x++;
        else if(operation == "--X" or operation == "X--")x--;
    }
    cout << x << endl;
}