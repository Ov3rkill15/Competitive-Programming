#include <iostream>
#include <format>
#include <random>

using namespace std;

const int NMAX = 10;
using Array = int[NMAX]; 
void bacaData(Array &a, int &n );
void cetakData(Array &a, int n);
void seqsearch(Array a,int n, int key, int &jumlah);
void binsearch(Array a, int n, int key);
void selectionsort(Array &a, int n);
void insertionsort(Array &a, int n);
void tampilanSearchdanSorting();
void Gamedadu();
void pi();
void hapusData(Array &a, int &n, int target);


int main(){
    char pilihan;
    while(true){
        system("cls");
        cout <<"==================="<<endl;
        cout <<"Aplikasi sederhana"<<endl;
        cout <<"==================="<<endl<<endl;
        cout <<"1. Algoritma searching dan Sorting"<<endl;
        cout <<"2. Game dadu"<<endl;
        cout <<"3. Estimasi angka pi"<<endl<<endl;
        cout <<"0. Keluar"<<endl;
        cout <<"mau pilih menu yang mana?";
        cin >> pilihan;
        switch (pilihan){
            case '1':
            tampilanSearchdanSorting();
            continue;
            case '2':
            Gamedadu();
            continue;
            case '3':
            pi();
            continue;
            case '0':
            cout << "Keluar"<<endl;
            cin.ignore();
            cin.get();
            return 0;
            default:
            cout <<"Masukan pilihan dengan benar"<<endl;
        }
    }
}

void Gamedadu() {
    string lempar;
    string pilihan;

    cout << "Masukan berapa kali dadu dilempar: ";
    cin >> lempar;
    if (lempar > "a" and lempar < "z" or lempar > "A" and lempar < "Z") {
        cout << "Input tidak valid. Masukkan angka: ";
        cin >> lempar;
    }
    mt19937 rng(time(0));
    uniform_int_distribution<int> dadu(1, 6);
    for (int i = 0; i < std::stoi(lempar); i++) {
        cout << dadu(rng) << endl;
    }

    cout << "\nLagi atau keluar fungsi? ";
    cin >> pilihan;

    if (pilihan == "lagi") {
        Gamedadu();
    }
}
void bacaData(Array &a, int &n){
    int i = 0;
    bool stop = true;

    while (i < NMAX and stop){
        cin >> a[i];
        if (a[i] == -1)break;
        i++;
    }
    n = i;
}

void cetakData(Array &a, int n){
    for (int i = 0; i < n; i++){
        cout << a[i] << " ";
    }

    cout << "visualisasi"<<endl;
    for (int i = 0; i < n; i++){
        cout << string(a[i], '*') << endl;
    }
    
}

void selectionsort(Array &a, int n){
    int i,idx,pass;
    int temp;
    pass = 1;
    while (pass < n){
        i = pass ;
        idx = pass - 1;
        while (i < n){
            if (a[i] > a[idx]){
                idx = i;
            }
            i++;
        }
        temp = a[idx];
        a[idx] = a[pass - 1];
        a[pass - 1] = temp;
        pass++;
    }
}
void insertionsort(Array &a, int n){
    int i,pass;
    int temp;

    pass = 1;
    while (pass < n){
        temp = a[pass];
        i = pass;
        while (i > 0 and temp < a[i - 1]){
            a[i] = a[i - 1];
            i--;
        }
        a[i] = temp;
        pass++;
    }
}

void seqsearch(Array a, int n, int key, int &jumlah){
    int idx = -1;
    int i = 0;

    while (i < n){
        if (a[i] == key){
            idx = i;
            cout << a[idx]<< " ";
            jumlah++;
        }
        i++;
    }
}

void binsearch(Array a, int n, int key){
    int left, right, mid;
    int idx = - 1;
    left = 0;
    right = n - 1;

    while (left <= right and idx == -1){
        mid = (left + right) / 2;
        if (a[mid] == key)idx = mid;
        else if (a[mid] < key)left = mid + 1;
        else right = mid - 1;
    }

    if (idx != -1){
        cout << "data ditemukan pada index ke-" << idx << endl;
    }else{
        cout << "data tidak ditemukan" << endl;
    }
}
void hapusData(Array &a, int &n, int target){
    for (int i = 0; i < n; i++){
        if (a[i] == target){
            for (int j = i; j < n - 1; j++){
                a[j] = a[j + 1];
            }
            n--;
            i--;
        }        
    }
    
}

void tampilanSearchdanSorting(){
    Array data;
    int target;
    int nData;
    system("cls");
    cout <<"====================="<< endl;
    cout << " Algoritma Searching" << endl;
    cout <<"====================="<< endl;
    cout << "masukan data: ";
    bacaData(data, nData);
    cout <<"masukan data bilangan target: ";
    cin >> target;
    cout << "data sebelum diurutkan: ";
    cetakData(data, nData);
    cout << endl;
    cout <<"data terurut descending oleh selection sort: ";
    selectionsort(data, nData);
    cetakData(data, nData);
    cout <<endl;
    cout << "data terurut ascending oleh insertion sort: ";
    insertionsort(data,nData);
    cetakData(data,nData);
    cout << endl;
    cout << "====================="<< endl;
    cout << "Dicari menggunakan sequential search: ";
    int jumlah = 0;
    seqsearch(data,nData,target,jumlah);
    cout << format("dengan jumlah data sebanyak: {}\n", jumlah);
    cout << "\nDicari menggunakan binary search: ";
    binsearch(data,nData,target);
    cout << "====================="<< endl;
    cout << "data sebelum dihapus: ";
    cetakData(data,nData);
    cout << endl;
    cout << "masukan data yang mau dihapus: ";
    cin >> target;
    cout << "data target setelah dihapus: ";
    hapusData(data,nData,target);
    cetakData(data,nData);
    cout << "====================="<< endl;
    cout << "tekan enter untuk melanjutkan ";
    cin.ignore();
    cin.get();

}
using namespace std;

void pi() {
    const int total = 1000000; // jumlah titik
    int dalam_lingkaran = 0;

    mt19937 rng(time(0)); // generator acak modern
    uniform_real_distribution<double> distrib(0.0, 1.0); // untuk x dan y acak antara 0 dan 1

    for (int i = 0; i < total; ++i) {
        double x = distrib(rng);
        double y = distrib(rng);
        if (x * x + y * y <= 1.0) {
            dalam_lingkaran++;
        }
    }

    double estimasi_pi = 4.0 * dalam_lingkaran / total;
    cout << "Estimasi nilai pi " << estimasi_pi << endl;
    cout << "tekan enter untuk melanjutkan ";
    cin.ignore();
    cin.get();
    
}
