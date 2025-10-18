#include <iostream>
using namespace std;

int main(){
    int n,m,a,b;
    cin >> n >> m >> a >> b;
    int cost1,cost2,cost3;
    cost1 = n * a;
    cost2 = ((n + m - 1)/m)*b;
    cost3 = (n/m)*b + (n % m)*a;
    cout << min(cost1, min(cost2, cost3)); 
}