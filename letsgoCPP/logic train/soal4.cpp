#include <iostream>
using namespace std;

int main(){
    int N;
    bool isPrime;
    cin >> N;
    int array[N];
    for (int i = 0;i < N;i++){
        cin >> array[i];
    }
    int k = 0;
    while(k < N){
        isPrime = true;
        if (array[k] <= 1){
            isPrime = false;
        }else{
            for(int i = 2; i*i <= array[k];i++){
                if(array[k] % i == 0){
                    isPrime = false;
                    break;
                }
            }
        }
        if(isPrime){
            cout << "YA" <<endl;
        }else{
            cout << "TIDAK" <<endl;
        }
        k++;
    }
}