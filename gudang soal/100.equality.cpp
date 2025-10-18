#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    long long n; cin >> n;
    long long array[n];
    long long total = 0;
    for(int j = 0 ; j < n;j++){
        cin >> array[j];
    }
    sort(array, array + n);

    for(int i = 0 ; i < n-1;i++){
        total += array[n -1] - array[i]; 
    }
    cout << total;
}