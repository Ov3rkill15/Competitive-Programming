#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int array[101];
    int array1[101];
    for(int i = 1; i <= n;i++){
        cin >> array[i];
        array1[array[i]] = i; 
    }
    for(int i = 1; i <= n;i++){
        cout << array1[i] << " ";
    }

}