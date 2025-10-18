#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n1;
    cin >> n1;
    string s;
    vector <int>ans;
    int mod = 10;
    int temp = 0;
    for(int i = 0 ; i < n1;i++){
        cin >> s;
        int counter = s.size();
        int real = stoi(s);
        while(counter--){
            temp = real % mod;
            if(temp == 0){
                mod *= 10;
                continue;
            }
            ans.push_back(temp);
            real = real - temp;
            mod *= 10;
            temp = 0;
        }
        cout << ans.size() << endl;
        for(int x : ans){
            cout << x << " ";
        }
        ans.clear();
        cout << endl;
        mod =10;
    }
}