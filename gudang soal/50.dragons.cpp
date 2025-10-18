#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    long long s, n;
    cin >> s >> n;

    vector<vector<long long>> array(n, vector<long long>(2));
    for(int i = 0; i < n; i++){
        cin >> array[i][0] >> array[i][1];
    }

    sort(array.begin(), array.end(), [](const vector<long long>& a, const vector<long long>& b){
        return a[0] < b[0];
    });

    for(int i = 0; i < n; i++){
        if(s > array[i][0]){
            s += array[i][1];
        } else {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";
}
