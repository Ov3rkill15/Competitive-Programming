#include <iostream>
#include <string>
#include <map>
using namespace std;

int main(){
    string usr;
    map<string,int> temp;
    cin >> usr;
    string x;
    for(unsigned long long int i = 0; i < usr.size();i++){
        x = usr.substr(i,1);
        temp[x]++;
    }
    if (temp.size() % 2 == 0){
        cout << "CHAT WITH HER!";
    }else{
        cout << "IGNORE HIM!";
    }
}