#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    int array[3];
    for(int i = 0 ; i < n;i++){
        for(int j = 0 ; j < 3;j++){
            cin >> array[j];
        }
        sort(array, array+3);
        cout << array[1] << endl;
    }
}