#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n,a,b,c;
    cin >> n;
    vector <int> ans;
    for(int i = 0 ; i < n;i++){
        cin >> a >> b >> c;
        ans.push_back(a);
        ans.push_back(b);
        ans.push_back(c);
        sort(ans.begin(), ans.end());
        if(ans[0] + ans[1] == ans[2])cout << "YES" << endl;
        else cout << "NO" << endl;
        ans.clear();
    }

}