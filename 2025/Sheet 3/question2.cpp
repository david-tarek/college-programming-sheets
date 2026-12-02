#include <iostream>
#include <string>
using namespace std;

class Student {
  string name;
  float age;
  int ID;
  static int count;

public:
  void read() {
    cout << "Enter name & age: ";
    cin >> name >> age;
    ID = 3000 + count;
    count++;
  }

  void display() {
    cout << "Name: " << name << "\tAge: " << age << "\tID: " << ID << endl;
  }

  static void DisplayCount() {
    cout << "Number of objects = " << count << endl;
  }
};

int Student::count = 0;

int main() {
  int n;

  do
  {
    cout << "Enter number of students (1-30): ";
    cin >> n;
  } while (n < 1 || n > 30);

  Student S[30];

  for (int i = 0; i < n; i++)
  {
    cout << "Student " << i + 1 << ":\n";
    S[i].read();
  }

  cout << "-----------------\n";

  for (int i = 0; i < n; i++)
  {
    S[i].display();
  }

  cout << "-----------------\n";
  Student::DisplayCount();

  return 0;
}