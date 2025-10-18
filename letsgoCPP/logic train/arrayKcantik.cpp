#include <bits/stdc++.h>
#include <map>
using namespace std;
#define doaayahrestuibu ios::sync_with_stdio(false), cin.tie(nullptr)
#define pb push_back
#define all(a) a.begin(), a.end()
#define ul long long unsigned int
#define ll long long

int main(){
    doaayahrestuibu;
    int n;
    cin >> n;
    map<int,int> count;
    vector<int> freq;
    for(int i = 0 ; i < n;i++){
        int x;cin >> x;count[x]++;
    }
    for(auto x : count){
        freq.pb(x.second);
    }
    sort(all(freq), greater<int>());
    int M = freq.size();
    vector<int> ans(n+1,0);
    for(int k = 1;k <=n;k++){
        int best = n;
        for(int i = 1 ; i < min(M,n/k) ; i++){
            long long e = 0, r = 0, l = 0;
            for(int j = 0;j < i;j++){
                if(freq[j] >= k)e += freq[j] - k;
                else r += k - freq[j];
            }
            for(int j = i ; j < M;i++){
                l += freq[i];
            }
            if(l + e >= r){
                best = min(best, (int)max(l,r));
            }
        }
        ans[k] = best;
    }
    for(int k = 1; k <= n;k++)cout << ans[k] << " ";

}