#include <iostream>
#include <algorithm>
using namespace std;

const int MAX = 100;

void rotate(int array[MAX][MAX],int &n, int &m,int derajat){
    int temp[MAX][MAX];
    while(derajat > 0){
        for(int i = 0;i<m;i++){
            for(int j = 0; j < n;j++){
                temp[i][j] = array[n - 1 - j][i];
            }
        }
        for(int i = 0;i<m;i++){
            for(int j = 0; j < n;j++){
                array[i][j] = temp[i][j];
            }
        }
        swap(n,m);
        derajat -= 90;   
    }
}

void mirror(int array[MAX][MAX], int n, int m, char x){
    int temp[MAX][MAX];
    if (x == '_'){
        for(int i = 0 ;i < n;i++){
            for(int j = 0; j < m;j++){
                temp[i][j] = array[n - 1 - i][j];
            }
        }
    }else if(x == '|'){
        for(int i = 0 ;i < n;i++){
            for(int j = 0; j < m;j++){
                temp[i][j] = array[i][m - j - 1];
            }
        }
    }
        for(int i = 0;i<n;i++){
            for(int j = 0; j < m;j++){
                array[i][j] = temp[i][j];
            }
        }
    
}
void print(int array[MAX][MAX], int n, int m){
        for(int i = 0;i<n;i++){
            for(int j = 0; j < m;j++){
                cout << array[i][j]<< " ";
            }
            cout << endl;
        }
}

int main(){
    int n,m;
    int operasi;
    cin >> n >> m >> operasi;
    int array[MAX][MAX];
    for(int i = 0;i < n;i++)
        for(int j = 0; j< m;j++)
            cin >> array[i][j];

    for(int i = 0;i < operasi;i++){
        string op;
        cin >> op;
        if(op == "|" or op == "_"){
            mirror(array,n,m,op[0]);
        }else{
            int derajat = stoi(op);
            rotate(array,n,m,derajat);
        }
    }
    print(array,n,m);
}
