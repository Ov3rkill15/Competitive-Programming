#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s, target = "WUB";
    cin >> s;

    size_t pos;
    while ((pos = s.find(target)) != string::npos) {
        s.replace(pos, target.length(), " ");
    }

    while (!s.empty() && s.front() == ' ') s.erase(0, 1);
    while (!s.empty() && s.back() == ' ') s.pop_back();

    for (size_t i = 0; i < s.size(); ++i) {
        if (s[i] == ' ' && s[i + 1] == ' ') {
            s.erase(i, 1);
            i--;
        }
    }

    cout << s << endl;
}
