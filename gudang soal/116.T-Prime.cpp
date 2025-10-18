#include <bits/stdc++.h>
using namespace std;

vector<bool> sieve(int limit) {
    vector<bool> isPrime(limit + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= limit; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= limit; j += i) {
                isPrime[j] = false;
            }
        }
    }
    return isPrime;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    long long maxVal = 1000000;
    auto primeTable = sieve(maxVal);

    for (int i = 0; i < n; i++) {
        long long a;
        cin >> a;
        long long root = sqrt(a);
        if (root * root == a && primeTable[root]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}
