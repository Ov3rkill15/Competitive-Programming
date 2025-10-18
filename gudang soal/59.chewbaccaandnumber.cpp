#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    for (int i = 0; i < s.size(); i++) {
        int car = s[i] - '0';   
        int temp = 9 - car;     
        int mn = min(temp, car); 
        if (i == 0 && mn == 0) continue;
        if (mn < car) {
            s[i] = mn + '0';
        }
    }
    cout << s << endl;
    return 0;
}
