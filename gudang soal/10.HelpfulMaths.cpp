#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    string input;
    cin >> input;
    for (unsigned long long int i = 0; i < input.size();i++){
        input.erase(remove(input.begin(), input.end(), '+'), input.end());
    }
    sort(input.begin(),input.end());
    for(unsigned long long int i = 0; i < input.size();i++){
        cout << char(input[i]);
        if(i != input.size() - 1)cout << '+';
    }
}