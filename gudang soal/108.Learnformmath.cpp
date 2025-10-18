#include <bits/stdc++.h>
using namespace std;

bool isPrime(long long n) {
    if (n <= 1) return false;    
    if (n <= 3) return true;   
    if (n % 2 == 0 || n % 3 == 0) return false; 
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}

bool isComposit(long long n) {
    return n > 1 && !isPrime(n);
}

int main(){
    long long n;
    cin >> n;

    long long a = n / 2;
    long long b = n - a;

    while (!(isComposit(a) && isComposit(b))) {
        a--;
        b++;
    }

    cout << a << " " << b << "\n";
}
