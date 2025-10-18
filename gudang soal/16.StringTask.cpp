#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string input, output;
    cin >> input;
    transform(input.begin(), input.end(), input.begin(), ::tolower);

    for (char c : input) {
        if (c != 'a' && c != 'i' && c != 'u' && c != 'e' && c != 'o' && c != 'y') {
            output += c;
        }
    }
    for(char c : output)cout <<'.'<< c;
}
