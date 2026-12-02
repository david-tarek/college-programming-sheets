#include <iostream>
#include <string>
using namespace std;

class Student {
  string name;
  float age;
  int ID;
  double M[5], avg;
  
public:
  Student(string n = "Unknown", float a = 0, int id = 0,
    double m1 = 0, double m2 = 0, double m3 = 0, double m4 = 0, double m5 = 0) {
    name = n;
    age = a;
    ID = id;

    M[0] = m1;
    M[1] = m2;
    M[2] = m3;
    M[3] = m4;
    M[4] = m5;

    double sum = 0;
    for (int i = 0; i < 5; i++)
    {
      sum += M[i];
    }
    avg = sum / 5;
  }

  Student(const Student& s) {
    name = s.name;
    age = s.age;
    ID = s.ID;

    for (int i = 0; i < 5; i++)
    {
      M[i] = s.M[i];
    }
    avg = s.avg;
  }

  void display() {
    cout << "Name: " << name << "\tAge: " << age << "\tID: " << ID << endl;
    cout << "Marks: ";

    for (int i = 0; i < 5; i++)
    {
      cout << M[i] << "\t";
    }

    cout << "\nAverage: " << avg << endl;
  }
};

int main() {
  Student s1;
  Student s2("Ahmed", 20, 3000, 90, 85, 80, 75, 70);
  Student s3("Sara", 21, 3001, 60, 70, 65, 80, 75);
  Student s4(s2);

  cout << "s1 (default constructor):\n";
  s1.display();
  cout << "-----------------\n";

  cout << "s2 (full data):\n";
  s2.display();
  cout << "-----------------\n";

  cout << "s3 (full data):\n";
  s3.display();
  cout << "-----------------\n";

  cout << "s4 (copy of s2):\n";
  s4.display();

  return 0;
}