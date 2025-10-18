#include <bits/stdc++.h>
using namespace std;
using int64 = long long;
using i128 = __int128_t;

int64 sumDigits(int64 n) {
    int64 s = 0;
    while (n) {
        s += n % 10;
        n /= 10;
    }
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long k;
        cin >> k;

        long long ans = 0;
        long long len = 1; 
        long long start = 1; 
        long long cnt = 9;  

        while (true) {
            long long totalDigits = len * cnt;
            if (k > totalDigits) {
                for (long long i = 0; i < cnt; i++) {
                    ans += sumDigits(start + i);
                }
                k -= totalDigits;
                start *= 10;
                cnt *= 10;
                len++;
            } else {
                long long fullNumbers = k / len;
                long long leftover = k % len;

                for (long long i = 0; i < fullNumbers; i++) {
                    ans += sumDigits(start + i);
                }

                if (leftover > 0) {
                    long long num = start + fullNumbers;
                    string s = to_string(num);
                    for (int i = 0; i < leftover; i++) ans += (s[i] - '0');
                }
                break;
            }
        }
        cout << ans << "\n";
    }
}
