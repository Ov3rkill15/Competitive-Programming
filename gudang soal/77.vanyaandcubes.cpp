#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    int sum = 0;int i = 1;
    vector<int>pre;
    while(true){
        sum += i *(i + 1)/2;
        pre.push_back(sum);
        i++;
        if(sum > 10000)break;
    }
    cout << (upper_bound(pre.begin(), pre.end(),n)-pre.begin());
}