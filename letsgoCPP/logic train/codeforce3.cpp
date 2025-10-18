#include <iostream>

#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int Narr, Nquery;
    cin >> Narr >> Nquery;

    vector<int> array(Narr);
    for (int i = 0; i < Narr; i++) {
        cin >> array[i];
    }

    vector<vector<int>> query;
    for (int i = 0; i < Nquery; i++) {
        int l, r;
        cin >> l >> r;
        query.push_back({l, r});
    }

    vector<int> freq(Narr, 0);
    for (int i = 0; i < Nquery; i++) {
        int l = query[i][0] - 1;
        int r = query[i][1] - 1;

        for (int j = l; j <= r; j++) {
            freq[j]++;
        }
    }

    sort(array.begin(), array.end());
    sort(freq.begin(), freq.end());

    long long total = 0;
    for (int i = 0; i < Narr; i++) {
        total += 1LL * array[i] * freq[i];
    }

    cout << total << endl;

    return 0;
}
