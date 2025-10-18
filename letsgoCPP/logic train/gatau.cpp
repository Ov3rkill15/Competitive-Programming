#include <bits/stdc++.h>
using namespace std;
#define doaayahrestuibu ios::sync_with_stdio(false), cin.tie(nullptr)

int main(){
    doaayahrestuibu;
    int n;
    cin >> n;
    map<int,int> count;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        count[x]++;
    }
    vector<int> freq;
    for(auto p : count) freq.push_back(p.second);
    sort(freq.rbegin(), freq.rend());
    int M = freq.size();
    vector<int> ans(n+1, 0);
    vector<int> psum(M+1, 0);
    for(int i = 1; i <= M; i++) psum[i] = psum[i-1] + freq[i-1];
    for(int K = 1; K <= n; K++){
        int best = n;
        long long e = 0, r = 0;

        for(int i = 1; i <= min(M, n/K); i++){
            int f = freq[i-1];
            if(f > K) e += f - K;
            else      r += K - f;
            long long l = psum[M] - psum[i];
            if(l + e >= r){
                best = min(best, (int)max(l, r));
            }
        }

        ans[K] = best;
    }
    for(int K = 1; K <= n; K++) cout << ans[K] << " ";
    cout << "\n";
}
