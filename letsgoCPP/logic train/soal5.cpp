#include <iostream>
#include <string>
using namespace std;

int main() {
    string S;
    int k;
    cin >> S >> k;

    for (int i = 0; i < S.length(); i++) {
        // Geser huruf ke angka 0–25
        int huruf = S[i] - 'a';
        // Geser +k lalu modulo 26
        huruf = (huruf + k) % 26;
        // Ubah lagi ke huruf
        S[i] = huruf + 'a';
    }

    cout << S << endl;

    string S = "epctxlvldtsdpxzrlvfcdfdtytmpcxlyqlle";
    for (int k = 1; k < 26; k++) {
        cout << "k = " << k << ": ";
        for (char c : S) {
            char dec = ((c - 'a' - k + 26) % 26) + 'a';
            cout << dec;
        }
        cout << endl;
    }


    return 0;
}
