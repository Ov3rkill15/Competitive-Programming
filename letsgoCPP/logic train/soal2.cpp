#include <iostream>
#include <string>
using namespace std;

int main(){
    string S,Target;
    cin >> S >> Target;
    while (S.find(Target) != string::npos){
        int pos = S.find(Target);
        S.erase(pos, Target.length());
    }
    cout << S << endl;
}