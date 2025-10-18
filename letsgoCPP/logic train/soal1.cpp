#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n, k, x;
  cin >> n >> k;
  vector<int> array(n);
  for (int i = 0; i < n; i++) {
    cin >> array[i];
  }

  int left, right, sum;
  left = 0;
  right = n - 1;
  sum = 0;
  k--;
  while (k >= 0 and k < n) {
    int val = array[k];
    sum += val;
    if (val % 2 == 1) {
      left = k + 1;
    } else {
      right = k - 1;
    }
    if (left > right)
      break;
    k = (left + right) / 2;
  }
  cout << sum << endl;
  return 0;
}