#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int h[n], a[n];
    for (int i = 0; i < n; ++i) {
        cin >> h[i] >> a[i];
    }

    int count = 0;
    for (int host = 0; host < n; ++host) {
        for (int guest = 0; guest < n; ++guest) {
            if (host == guest) continue;
            if (h[host] == a[guest]) {
                count++;
            }
        }
    }

    cout << count << endl;
    return 0;
}
