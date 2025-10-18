#include <iostream>
using namespace std;

struct buku{
    string judul,pengarang;
    int tahun_terbit;
    buku* next;
}*head,*tail,*cur,*newnode,*del;

void init(string jd,string pn,int tb){
    head = new buku();
    head->judul = jd;   
    head->pengarang = pn;
    head->tahun_terbit = tb;
    head->next = NULL;
    tail = head;
}

void print(){
    cur = head;
    while(cur != NULL){
        cout << "Judul: " << cur->judul << endl;
        cout << "pengarang: " << cur->pengarang << endl;
        cout << "tahun terbit: " << cur->tahun_terbit << endl;
        cur = cur->next;
    }
}

void addhead(string jd,string pn,int tb){
    newnode = new buku();
    newnode->judul = jd;
    newnode->pengarang = pn;
    newnode->tahun_terbit = tb;
    newnode->next = head;
    head = newnode;
}

void deletefirst(){
    del = head;
    head = head->next;
    delete del;    
}

void addlast(string jd,string pn,int tb){
    newnode = new buku();
    newnode->judul = jd;
    newnode->pengarang = pn;
    newnode->tahun_terbit = tb;
    newnode->next = NULL;
    tail->next = newnode;
    tail = newnode;
}

void changefirst(string jd,string pn,int tb){
    head->judul = jd;
    head->pengarang = pn;
    head->tahun_terbit = tb;
}
void changelast(string jd,string pn,int tb){
    tail->judul = jd;
    tail->pengarang = pn;
    tail->tahun_terbit = tb;
}

void deletelast(){
    cur = head;
    del = tail;
    while(cur->next != tail){
        cur = cur->next;
    }
    tail = cur;
    tail->next = NULL;
    delete del;
}

int main(){
    init("Alwan keren","Alwan",1999);
    print();
    cout << "\n\n" << endl;
    addhead("Alwan bagus","Siapa",1999);
    print();
    cout << "\n\n" << endl;
    addlast("Alwan Ganteng","Siapa ya",1999);
    print();
    cout << "\n\n" << endl;
    changefirst("UDAH DI UBAH NIH", "KEPO",1999);
    changelast("UDAH DI UBAH NIH", "KEPO",1999);
    print();
    cout << "\n\n" << endl;
    deletefirst();
    print();
    cout << "\n\n" << endl;
    deletelast();
    print();
}