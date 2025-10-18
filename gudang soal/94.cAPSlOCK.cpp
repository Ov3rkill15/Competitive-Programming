#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;
    bool all_upper = true;
    bool first_lower_rest_upper = islower(s[0]);
    for (char c : s) {
        if (!isupper(c)) {
            all_upper = false;
            break;
        }
    }
    for (int i = 1; i < s.size(); i++) {
        if (!isupper(s[i])) {
            first_lower_rest_upper = false;
            break;
        }
    }

    if (all_upper || first_lower_rest_upper) {
        for (char &c : s) {
            if (isupper(c)) c = tolower(c);
            else c = toupper(c);
        }
    }

    cout << s;
}
