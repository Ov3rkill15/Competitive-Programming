#include <iostream>
using namespace std;

int main(){
    int n,counter;
    string stone;
    cin >> n;
    cin >> stone;
    for (int i = 0;i < n-1;i++){
        if(stone[i] == stone[i+1]){
            counter++;
        }
    }
    cout << counter << endl;
    
}