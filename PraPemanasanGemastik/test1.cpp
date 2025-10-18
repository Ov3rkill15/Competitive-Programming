#include <bits/stdc++.h>
#define doa_ortu ios::sync_with_stdio(false),cin.tie(nullptr)
using namespace std;

void Solve(string s){
    if(s == "BB") cout << "AA";
    if(s == "CA") cout << "AB";
    if(s == "BC") cout << "AC";
    if(s == "DC") cout << "AD";
    if(s == "DA") cout << "BA";
    if(s == "AA") cout << "BB";
    if(s == "BD") cout << "BC";
    if(s == "AB") cout << "BD";
    if(s == "AD") cout << "CA";
    if(s == "CD") cout << "CB";
    if(s == "CB") cout << "CC";
    if(s == "BA") cout << "CD";
    if(s == "DD") cout << "DA";
    if(s == "CC") cout << "DB";
    if(s == "DB") cout << "DC";
    if(s == "AC") cout << "DD";
}

int main(){
    doa_ortu;
    string s; 
    cin >> s;
    for(int i = 0; i < (int)s.size(); i += 2){
        Solve(s.substr(i, 2));
    }
    cout << "\n";
}
