#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    int counter,tc;
    cin >> tc;
    while(tc--){
        cin >> s;
        counter = 0;
        if (s.size() > 10){
            for(int i = 1; i < s.size()-1;i++){
                counter++;
            }
            cout << s[0] << counter << s[s.size()-1] << endl;
        }else { 
            cout << s<<endl;
        }
    }
}