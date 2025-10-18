#include <iostream>
using namespace std;

int main(){
    int n,count = 0;
    cin >> n;
    int array[n];
    while (n--){
        for(int i = 0 ; i < 4;i++){
            cin >> array[i];
        }
        for(int i = 1 ; i < 4;i++){
            if(array[0] < array[i])count++;
        }
        cout << count << endl;
        count = 0;
    }

}