#include <algorithm>
#include <format>
#include <iostream>
#include <vector>

using namespace std;

void bacaData(vector<int> *A) {
  int n, x, contoh;
  cin >> n;
  for (int i = 0; i < n; i++) {
    cin >> x;
    (*A).push_back(x);
  }
}

void ascending(vector<int> *A) { sort((*A).begin(), (*A).end()); }
void descending(vector<int> *A) {sort((*A).begin(), (*A).end(), greater<int>());}

void binsearch(vector<int> *A, int target, int *idx) {
  ascending(A);
  for (int x : *A)
    cout << x << " ";
  int mid, left, right;
  (*idx) = -1;
  left = 0;
  right = A->size() - 1;

  while (left <= right and (*idx) == -1) {
    mid = (right + left) / 2;
    if ((*A)[mid] == target) {
      (*idx) = mid;
    } else if ((*A)[mid] < target) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }
}

void seqsearch(const vector<int> A, int target) {
  int idx;
  idx = -1;
  for (int i = 0; i < A.size() and idx == -1; i++) {
    if (A[i] == target) {
      idx = i;
    }
  }
  if (idx != -1) {
    cout << format("Ketemu pada indeks-{}", idx) << endl;
  } else {
    cout << "tidak ketemu" << endl;
  }
}

int main() {
  vector<int> Data;
  int idx;
  bacaData(&Data);
  seqsearch(Data, 3);
  binsearch(&Data, 5, &idx);
  if (idx != -1) {
    cout << format("\nOleh binsearh ketemu di indeks-{}", idx) << endl;
  } else {
    cout << format("\nTidak ditemukan") << endl;
  }
  cin.get();
  return 0;
}
