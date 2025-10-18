#include <bits/stdc++.h>
using namespace std;
#define p(a) a.begin(), a.end()

void solve(){
    int n;cin >> n;
    int counter = 0;
    set<int> array;
    for(int i = 0 ; i < n;i++){
        int x;cin >> x;
        array.insert(x);
    }
    vector<int> cek;
    for(int x : array){cek.push_back(x);}
    stringstream ss;
    for(int i = 0; i < (int)cek.size(); ){
        int j = i;
        while(j+1 < (int)cek.size() && cek[j+1] == cek[j] + 1) j++;
        if(i == j) ss << cek[i];
        else{
            ss << cek[i] << "-" << cek[j];
            counter++;
        } 
        i = j+1;
        if(i < (int)cek.size()) ss << ",";
    }
    cout << counter << endl;
    //cout << ss.str() << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
