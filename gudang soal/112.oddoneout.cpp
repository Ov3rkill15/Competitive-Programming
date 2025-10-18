#include <iostream>
#include <map>
using namespace std;

int main(){
    int n; 
    cin >> n;
    map<int,int> array;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < 3; j++){
            int x;
            cin >> x;
            array[x]++;
        }
        for(auto p : array){ 
            if(p.second == 1) { 
                cout << p.first << " " << endl;
            }
        }
        array.clear();
    }
}
