#include <bits/stdc++.h>
using namespace std;
#define endl "\n"

void solve(string a){
    stringstream s;
    s << "Hello World" << " Anjing lo ya";
    cout << s.str() << " " << a << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;cin >> tc;
    cin.get();
    string s;
    getline(cin,s);
    solve(s);
}