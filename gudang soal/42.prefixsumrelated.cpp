#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int n = s.length();
    int same[n]{0};
    int psum[n]{0};

    for(int i = 0; i < n -1;i++){
        if(s[i] == s[i + 1]){
            same[i + 1] = 1;
        }
    }
    for(int i = 1; i < n; i++){
        psum[i] = psum[i - 1] + same[i];
    }
    int m, l,r;
    cin >> m;
    while(m--){
        cin >> l >> r;
        cout << psum[r - 1] - psum[l - 1];
        cout << "\n";
    }
}
/*
1 2 3 4 5
0 3 6 10 15

*/