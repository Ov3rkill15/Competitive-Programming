#include <bits/stdc++.h>
using namespace std;

int main(){
    int n1,n2;cin >> n1 >> n2;
    string s1;cin >> s1;
    string s2;cin >> s2;
    string baru = s1 + s2;
    set<char>set1;
    for(char s : s1)set1.insert(s);
    if((int)set1.size() == baru.size()){
        sort(baru.begin(),baru.end());
        cout << baru;
    }else if()
}