#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main(){
    int n; 
    float total = 0;
    cin >> n;
    vector <int>array;;
    for(int i = 0; i < n;i++){
        int x;
        cin >> x;array.push_back(x);
        if(n == 1){
            cout << n;
            return 0;
        }
        total += array[i];
    }
    sort(array.begin(), array.end(), greater<int>());
    int mine = 0;
    int counter = 0,i = 0;
    while (mine <= total - mine){
        mine += array[i];
        i++;
        counter++;
    }
    cout << counter;

}