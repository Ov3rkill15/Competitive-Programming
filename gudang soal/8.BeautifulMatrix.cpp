#include <iostream>
using namespace std;

int main(){
    int array[5][5];
    int ci = 0; 
    int cj = 0;
    int swap = 0;
    for(int i = 0; i < 5;i++){
        for(int j = 0; j < 5; j++){
            cin >> array[i][j];
            if (array[i][j] == 1){
                ci = i;
                cj = j;
            }
        }
    }
    while(abs(ci - 2) != 0){
        swap++;
        if(ci < 2)ci++;
        if(ci > 2)ci--;
    }
    while (abs(cj - 2) != 0){
        swap++;
        if(cj < 2)cj++;
        if(cj > 2)cj--;
    }
    cout << swap << endl;
}