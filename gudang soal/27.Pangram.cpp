#include <iostream>
#include <map>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    map<string, int> isPangram;
    int n;
    string ans, temp;
    cin >> n;
    cin >> ans;
    transform(ans.begin(), ans.end(), ans.begin(), ::tolower);
    for(int i = 0; i < n; i++){
        temp = ans.substr(i,1);
        isPangram[temp]++;
    }
    if(isPangram.size() == 26)cout << "YES";
    else cout << "NO";
}