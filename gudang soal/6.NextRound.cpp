#include <iostream>
using namespace std;

int main(){
    int N,k,counter;
    cin >> N >> k;
    int array[N+1];
    for(int i = 1;i <= N;i++){
        cin >> array[i];
    }
    for(int i = 1;i <= N;i++){
        if(array[i] >= array[k] and array[i] != 0)counter++;
    }
    cout << counter << endl;
}