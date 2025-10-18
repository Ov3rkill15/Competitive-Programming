#include <iostream>
using namespace std;

int main(){
    int n,p,q,a,b;
    bool array[101] = {false};
    cin >> n;
    cin >> p;
    for(int i = 0; i < p;i++){
        cin >> a;
        array[a - 1] = true;
    }
    cin >> q;
    for(int i = 0; i < q;i++){
        cin >> b;
        array[b - 1] = true;
    }
    for(int i = 0; i < n;i++){
        if(array[i] == false){
            cout << "Oh, my keyboard!";
            return 0;
        }
    }
    cout << "I become the guy.";
}