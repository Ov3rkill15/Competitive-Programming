#include <iostream>
using namespace std;

void printGunung(int N) {
  if (N == 1) {
    cout << "*" << endl;
    return;
  }
  printGunung(N-1);
  for (int i = 0; i < N; i++) {
    cout << "*";
  }
  cout << endl;
  printGunung(N-1);
}

int main() {
  int N;
  cin >> N;
  printGunung(N);
}
