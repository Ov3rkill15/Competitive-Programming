#include <iostream>
using namespace std;
int main(){
    int n;cin >> n;
    string s,c = "codeforces";
    int diff = 0;
    while(n-- && cin >> s){
        for(int i = 0; i < s.size();i++)diff += (s[i] != c[i]);
        cout << diff << "\n";
        diff = 0;
    }
}