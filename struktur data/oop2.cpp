#include <bits/stdc++.h>
using namespace std;

class Dog{
    public:
        string Bark(string sound);
};

string Dog::Bark(string s){
    return s;
}

int main(){
    Dog cek;
    cout << cek.Bark("Woof!");
}