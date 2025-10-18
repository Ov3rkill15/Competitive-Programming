#include <bits/stdc++.h>
using namespace std;

int main() {
    int tc;cin >> tc;
    while(tc--){
        string s;
        int n;
        cin >> n >> s;
        set<char> seen; 
        int score = 0;
        for (char c : s) {
            if (seen.count(c) == 0) { 
                score += 2;
                seen.insert(c);
            } else { 
                score += 1;
            }
        }   
        cout << score << endl;
    }
}
