#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int ntc;
    cin >> ntc;
    for (int t = 0; t < ntc; t++) {
        int np, k;
        cin >> np >> k;
        vector<int> array(np);
        for (int i = 0; i < np; i++) {
            cin >> array[i];
        }
        sort(array.begin(), array.end());
        vector<int> rentang;
        int bisa = 0;
        for (int i = 1; i < np; i++) {
            if (array[i] - array[i - 1] <= k) {
                bisa++;
            } else {
                rentang.push_back(bisa);
                bisa = 0;
            }
        }
        rentang.push_back(bisa);
        int max_bisa = *max_element(rentang.begin(), rentang.end()) + 1;
        cout << np - max_bisa << endl;
    }

    return 0;
}
