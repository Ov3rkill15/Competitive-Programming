#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    int a,b,sum;
    vector <string>ans;
    for(int i = 0 ; i < n;i++){
        cin >> a;
        for(int j = 0;j < a ;j++){
            cin >> b;
            sum += b;
        }
        if (sum % 2 == 0)ans.push_back("YES");
        else ans.push_back("NO");
        sum = 0;
    }
    for(string s : ans)cout << s << endl;
}