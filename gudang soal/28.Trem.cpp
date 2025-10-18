#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int n,in,out;
    cin >> n;
    vector<int>counter;
    for(int i = 0; i < n;i++){
        cin >> out >> in;
        if(i == 0)counter.push_back(in - out);
        else counter.push_back(counter[i - 1] + (in - out));
    }
    int max = *max_element(counter.begin(), counter.end());
    cout << max << endl;
}