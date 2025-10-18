#include <iostream>
using namespace std;

int main(){
    string s;
    cin >> s;
    int counter = 0;
    for(int i = 0 ; i  < s.size() - 1;i++){
        if(s[i] == s[i+1]){
            counter++;
            if(counter + 1 == 7){
                cout << "YES" << endl;
                return 0;
            }
        }else{
            counter = 0;
        }
    }
    cout << "NO"<<endl;;
}