#include <iostream>
using namespace std;

class Book {
  public:
    string Title;   
    string Author;
    int year;
};

int main() {
  Book Book1;
  Book1.Title = "Matilda";
  Book1.Author = "Roald Dahl";
  Book1.year = 1999;

  Book Book2;
  Book2.Title = "The Giving Tree";
  Book2.Author = "Shel Silverstain";
  Book2.year = 1969;

  // Print attribute values
  cout << Book1.Title << ", " << Book1.Author << ", " << Book1.year << "\n";
  cout << Book2.Title << ", " << Book2.Author << ", " << Book2.year << "\n";
  return 0;
}