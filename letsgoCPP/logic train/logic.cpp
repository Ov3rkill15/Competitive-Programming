#include <iostream>
#include <format>
using namespace std;

void Jumnegatif(int N){
    int x=0;
    int count = 0;
    int j=0;
    int jawaban[N] = {};
    for (int i = 0;i < N;i++){
        cout << format("Masukan bilangan ke-{}: ", i + 1);
        cin >> x;
        count += (x < 0);
        if (x < 0){
            jawaban[j] = x;
            j++;
        }
        
    }
    cout << format("jumlah bilangan negatif dari {} bilangan adalah {}", N, count) << endl;
    cout << "yaitu: ";
    for (int j=0;j<count;j++){
        cout << jawaban[j] << " ";
    }
    cout<<endl;
}

void JumkelipatanK(int N, int k){
    int x,j=0;
    int count = 0;
    int jawaban[N]= {};
    for (int i = 0;i < N;i++){
        cout << format("Masukan bilangan ke-{}: ", i + 1);
        cin >> x;
        count += (x % k == 0);
        if (x % k == 0){
            jawaban[j] = x;
            j++;
        }
    }
    cout << format("jumlah bilangan kelipatan {} dari {} bilangan adalah {}",k, N, count )<< endl;
    cout << "yaitu: ";
        for (int j=0;j<count;j++){
        cout << jawaban[j] << " ";
    }
    cout<<endl;
}


int main(){
    int N,k;
    cout << "Masukan bilangan N: ";
    cin >> N;
    Jumnegatif(N);
    N = 0;
    cout << "Masukan bilangan N: ";
    cin >> N;
    cout << "Masukan bilangan k: ";
    cin >> k;
    JumkelipatanK(N,k);
    cin.ignore();
    cin.get();
    return 0;
}