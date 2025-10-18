#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int N1,N2, x;
    vector<int>isi;
    cin >> N1;
    for (int i = 0;i < N1;i++){
        cin >> N2;
        for (int j = 0; j < N2;j++){
            cin >> x;
            isi.push_back(x);
        }
        sort(isi.begin(), isi.end());
        bool bisa = true;
        for (int k = 0; k < isi.size() - 1;k++){
            if (isi[k + 1] - isi[k] > 1){
                bisa = false;
                break;
            }
        }
        if (bisa){
            cout << "YES"<< endl;
        }else{
            cout << "NO"<< endl;
        }
        isi.clear();
    }
    return 0;
}