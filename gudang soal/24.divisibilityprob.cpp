#include <iostream>
#include <vector>
using namespace std;

int main() {
    int tc;
    vector<int> array;
    cin >> tc;
    for (int i = 0; i < tc; i++) {
        int x,y;
        cin >> x;
        cin >> y;
        int counter = 0;
        if(x % y == 0)counter = 0;
        else counter = y-(x%y);
        array.push_back(counter);
    }
    for(int x : array)cout << x << endl;
}
