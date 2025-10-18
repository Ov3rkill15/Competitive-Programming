#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n;
    int arr[1000];
    int maxZero = 0, curZero = 0;
    while(n--){
        cin >> m;
        for (int i = 0; i < m; i++) {
            cin >> arr[i];
            if (arr[i] == 0) {
                curZero++;
                if (curZero > maxZero) maxZero = curZero;
            } else {
                curZero = 0;
            }
        }
        cout << maxZero << endl;
        maxZero = 0, curZero = 0;
    }   
}
