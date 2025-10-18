#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int tc, nArray;
  int elm;
  cin >> tc;
  for (int i = 0; i < tc; i++) {
    cin >> nArray;
    vector<int> array(nArray);
    for (int i = 0; i < nArray; i++) {
      cin >> elm;
      array.push_back(elm);
    }
    int max = *max_element(array.begin(), array.end());
    int left, right;
    left = 0;
    right = nArray - 1;
  }

  return 0;
}