#include <bits/stdc++.h>
#include <map>
using namespace std;
int main(){
    int n;cin >> n;
    map <string,int> score;
    for(int i = 0 ; i < n;i++){
        string s;
        cin >> s;
        score[s]++;
    }
    auto it = max_element(score.begin(), score.end(),[](const auto &a, const auto &b) {
            return a.second < b.second; 
        }
    );

    cout << it->first << endl;
}
