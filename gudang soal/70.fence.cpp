#include <iostream>
using namespace std;
 
int main(){
    int n, k;
    cin >> n >> k;
    int array[n + 1];
    int psum[n + 1]={0};
    for(int i = 1; i <= n;i++){
        cin >> array[i];
    }
    for(int i = 1; i <= n;i++){
        psum[i] = psum[i-1] + array[i];
    }
    int min = INT_MAX;
    int ans;
    for(int i = 1; i <= n - k + 1;i++){
        int sum = psum[i + k - 1] - psum[i - 1];
        if(min > sum){
            min = sum;
            ans = i;
        }
    }
    cout << ans;
 
}