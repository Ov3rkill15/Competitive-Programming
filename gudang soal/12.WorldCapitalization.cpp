#include <iostream>
#include <string>
#include <cctype> // untuk toupper

using namespace std;

int main() {
    string teks;
    cin >> teks;
    teks[0] = toupper(teks[0]);
    cout << teks << endl;
}
