#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    vector<int> array(m);
    for(int i = 0; i < m; i++){
        cin >> array[i];
    }

    sort(array.begin(), array.end());

    int ans = 1e9;
    for(int i = 0; i <= m - n; i++){
        int diff = array[i + n - 1] - array[i];
        ans = min(ans, diff);
    }

    cout << ans << endl;
}
