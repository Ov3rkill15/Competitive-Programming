#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int maks = 0;
    maks = max(maks, (a + b) + c);
    maks = max(maks, (a + b) * c);
    maks = max(maks, (a * b) + c);
    maks = max(maks, (a * b) * c);
    maks = max(maks, a + (b + c));
    maks = max(maks, a + (b * c));
    maks = max(maks, a * (b + c));
    maks = max(maks, a * (b * c));
    cout << maks << endl;
    return 0;
}
