#include <iostream>
using namespace std;

int main(){
    int n,drink;
    float ans;
    cin >> n;
    for(int i = 0; i < n;i++){
        cin >> drink;
        ans+=drink;
    }
    cout << ans / n;
}