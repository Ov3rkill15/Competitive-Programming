#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc; cin >> tc;
    while(tc--){
        int arr[4];
        for(int i = 0; i < 4; i++) cin >> arr[i];
        vector<int> v(arr, arr+4);
        vector<int> sorted = v;
        sort(sorted.begin(), sorted.end());
        int max1 = sorted[3];
        int max2 = sorted[2];
        int idx1 = find(v.begin(), v.end(), max1) - v.begin();
        int idx2 = find(v.begin(), v.end(), max2) - v.begin();
        bool samePair = (idx1/2 == idx2/2);

        if(samePair) cout << "NO\n";
        else cout << "YES\n"; 
    }
}
