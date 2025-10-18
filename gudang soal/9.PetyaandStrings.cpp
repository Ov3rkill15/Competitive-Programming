#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    string n1,n2;
    int ans = 0;
    unsigned long long int i = 0;
    cin >> n1 >> n2;
    transform(n1.begin(), n1.end(), n1.begin(), ::tolower);
    transform(n2.begin(), n2.end(), n2.begin(), ::tolower);
    while(i < n1.size()){
        if (n1[i] > n2[i]){
            ans = 1;
            break;
        }else if (n1[i] < n2[i]){
            ans = -1;
            break;
        }
        i++;
    }
    cout << ans;
}