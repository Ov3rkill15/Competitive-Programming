#include <iostream>
using namespace std;

struct student{
    string name;
    int age;
    char grade;
};


int main(){
    student myname;
    myname.name = "alwan";
    myname.age = 20;
    myname.grade = 'A';
    cout <<"Name: "<< myname.name << endl;
    cout <<"Age: "<<myname.age << endl; 
    cout <<"Grade: "<< myname.grade;
}