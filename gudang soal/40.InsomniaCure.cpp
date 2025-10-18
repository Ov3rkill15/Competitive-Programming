#include <iostream>
using namespace std;

int main(){
    long long k,l,m,n,d,counter = 0;
    cin >> k >> l >> m >> n >> d;
    long long array[100001];
    for(long long i = 1; i <= d;i++){
        array[i] = i;
    }
    for(long long i = 1; i <= d;i++){
        if(array[i] % k == 0){
            counter++;
            array[i] = 0;
        }
    }
    for(long long i = 1; i <= d;i++){
        if(array[i] != 0 && array[i] % l ==0){
            counter++;
            array[i] = 0; 
        }
    }
    for(long long i = 1; i <= d;i++){
        if(array[i] != 0 && array[i] % m ==0){
            counter++;
            array[i] = 0;
        }
    }
    for(long long i = 1; i <= d;i++){
        if(array[i] != 0 && array[i] % n ==0){
            counter++;
            array[i] = 0;
        }
    }
    cout << counter;
}