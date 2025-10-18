#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int N;
    cin >> N;
    vector<int>array;
    for(int i = 0; i < N;i ++){
        int x;
        cin >> x;
        array.push_back(x);
    }
    sort(array.begin(), array.end());
    for(int x : array)cout << x <<" ";

}