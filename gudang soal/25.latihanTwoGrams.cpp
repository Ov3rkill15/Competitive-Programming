#include <iostream>
#include <string>
#include <algorithm>
#include <map>
using namespace std;

int main(){
    map<string, int> temp;
    string x,ans;
    int N;
    string grams;
    cin >> N;
    cin >> grams;
    if (N <= 2){
        cout << grams;
    }else{
        for (int i = 0;i<N - 1;i++){
            x = grams.substr(i,2);
            temp[x]++;
        }
        int max = 0;
        for(auto x : temp){
            if(x.second > max){
                max = x.second;
                ans = x.first;
            }
        }
        cout << ans << endl;
    }
}