#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;
    string array[n];

    for(int i = 0; i < n; i++) {
        cin >> array[i];
    }

    map<string, int> count;

    for(int i = 0; i < n; i++) {
        if(count[array[i]] == 0){
            cout << "OK" << endl;
        } else {
            cout << array[i] << count[array[i]] << endl;
        }
        count[array[i]]++;
    }
}
