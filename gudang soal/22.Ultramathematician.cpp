#include <iostream>
#include <vector>
using namespace std;

int main(){
    string a;
    string b;
    int temp = 0;
    vector <int>ans;
    cin >> a >> b;
    for(int i = 0; i < a.size(); i++){
        if(int(a[i]) != int(b[i]))temp = 1;
        else temp = 0;
        ans.push_back(temp);
    }
    for(int x : ans)cout << x;
}