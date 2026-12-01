#include <iostream>
#include <string>
using namespace std;

struct Date
{
  int d, m, y;

  void read() {
    cout << "Enter birth date (d m y): ";
    cin >> d >> m >> y;
  }

  void display() {
    cout << d << "/" << m << "/" << y << endl;
  }
};

struct Student
{
  string name;
  Date BD;
  float G[7];

  void read() {
    cout << "Enter your name : ";
    cin >> name;

    BD.read();

    cout << "Enter 7 Grades: \n";
    for (int i = 0; i < 7; i++)
    {
      cout << "G[" << i + 1 << "] = ";
      cin >> G[i];
    }
  }

  float average() {
    float sum = 0;
    for (int i = 0; i < 7; i++)
    {
      sum += G[i];
    }
    return sum / 7;
  }

  void display() {
    cout << "Name: " << name << "\n";
    BD.display();
    cout << "Average: " << average() << endl;
  }
};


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

  int minIndex = 0, maxIndex = 0;

  for (int i = 1; i < n; i++)
  {
    if (S[i].average() < S[minIndex].average())
    {
      minIndex = i;
    }
    if (S[i].average() > S[maxIndex].average())
    {
      maxIndex = i;
    }
  }

  if (minIndex == maxIndex)
  {
    S[minIndex].display();
  }
  else
  {
    cout << "Minimum average:\n";
    S[minIndex].display();
    cout << "Maximum average:\n";
    S[maxIndex].display();
  }

  return 0;
}