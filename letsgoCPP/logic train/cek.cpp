#include <bits/stdc++.h>
using namespace std;

int main(){
    vector <int> cek = {1,2,3,4,6,6,7,8,9};
    auto n = (upper_bound(cek.begin(), cek.end(),6) - cek.begin());

    cout << n;

}