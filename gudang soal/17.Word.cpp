#include <iostream>
#include <cctype>
#include <algorithm>
using namespace std;

int main(){
    string input;
    int up = 0; 
    int low = 0;
    cin >> input;
    for(unsigned long long int i = 0; i < input.size();i++){
        if(isupper(input[i]))up++;
        else low++;
    }
    if(up <= low)transform(input.begin(), input.end(), input.begin(), ::tolower);
    else transform(input.begin(), input.end(), input.begin(), ::toupper);
    cout << input << endl;
       
}