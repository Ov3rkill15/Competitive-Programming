#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int n,counter = 0;
    cin >> n;
    vector <int>array;
    for(int i = 0;i < n;i++){
        int x;
        cin >> x;
        array.push_back(x);
    }
    int idx_max = -1;

    int max_val = *max_element(array.begin(), array.end());
    for (int i = 0; i < n; i++) {
        if (array[i] == max_val) {
            idx_max = i;
            break;
        }
    }
    while (idx_max != 0){
        counter++;
        swap(array[idx_max],array[idx_max-1]);
        idx_max--;
    }

    int idx_min = -1;
    int min_val = *min_element(array.begin(), array.end());
    for (int i = n - 1; i >= 0; i--) {
        if (array[i] == min_val) {
            idx_min = i;
            break;
        }
    }
    while (idx_min != n - 1){
        swap(array[idx_min],array[idx_min+1]);
        counter++;
        idx_min++;
    }
    cout << counter;

}