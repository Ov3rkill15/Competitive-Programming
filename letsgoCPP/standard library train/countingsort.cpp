#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void countingSort(vector<int>& arr) {
    if (arr.empty()) return;

    // 1. Cari nilai maksimum
    int maxVal = *max_element(arr.begin(), arr.end());

    // 2. Buat array count (frekuensi)
    vector<int> count(maxVal + 1, 0);

    // 3. Hitung frekuensi tiap elemen
    for (int num : arr) {
        count[num]++;
    }

    // 4. Bangun array hasil
    int index = 0;
    for (int i = 0; i <= maxVal; i++) {
        while (count[i] > 0) {
            arr[index++] = i;
            count[i]--;
        }
    }
}

int main() {
    vector<int> data = {4, 2, 2, 8, 3, 3, 1};

    cout << "Sebelum sort: ";
    for (int x : data) cout << x << " ";
    cout << endl;

    countingSort(data);

    cout << "Setelah sort: ";
    for (int x : data) cout << x << " ";
    cout << endl;

    return 0;
}
