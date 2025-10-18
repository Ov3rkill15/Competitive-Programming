#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    string num;cin >> num;
    string opsi1,opsi2;
    int n = stoi(num);
    if(n > 0){
        cout << n;
        return 0;
    }
    if(num[num.size()-1] > num[num.size()-2]){
        opsi1 = num.erase(num.size()-1,1); 
    }else{
        opsi2 = num.erase(num.size()-2,1);
    }
    if(num == "-0"){
        cout << 0;
        return 0;
    }
    cout << num;
}