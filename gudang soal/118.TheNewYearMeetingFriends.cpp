#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int a,b,c;
    vector <int> ans;
    cin >> a >> b >> c;
    ans.push_back(a);
    ans.push_back(b);
    ans.push_back(c);
    sort(ans.begin(), ans.end());
    cout << (ans[1] - ans[0]) + (ans[2] - ans[1]);

}