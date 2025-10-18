#include <iostream>
using namespace std;

int main(){
    int array[6];
    int psum[6]={0};
    for(int i = 1; i < 6;i++){
        cin >> array[i];
    }
    for(int i = 1; i < 6;i++){
        psum[i] = psum[i-1] + array[i];
    }
    for(int x : psum)cout << x << " ";
    cout << "\n";
    int q1, q2;    
    cin >> q1 >> q2;
    cout << psum[q2] - psum[q1 -1];
}
/*
0 1 2 3 4 5
1 3 6 10 15

*/