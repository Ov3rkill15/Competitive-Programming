#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector<int> hallo = {1, 2, 3, 4, 5};
  for (int i = 0; i < 5; i++) {
    cout << hallo[i] << endl;
  }
  cout << "=======" << endl;
  for (int i = 0; i < 5; ++i) {
    cout << hallo[i] << endl;
  }
  return 0;
}