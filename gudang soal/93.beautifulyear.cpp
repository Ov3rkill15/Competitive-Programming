#include <iostream>
using namespace std;

int main(){
    string n;
    cin >> n;
    n = to_string(stoi(n) + 1);
    while(n[0] == n[1] or n[0] == n[2] or n[0] == n[3] or n[1] == n[2] or n[1] == n[3] or n[2] == n[3]){
        n = to_string(stoi(n) + 1);
    }
    cout << n;
}