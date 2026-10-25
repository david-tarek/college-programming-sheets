#include <iostream>
using namespace std;
class Patient {
  string name;
  int age, days, patientID;
  float dailyCost, totalCost;
  static int count;

public:
  Patient() {
    patientID = 1001 + count * 2;
    count++;
    name = "";
    age = days = dailyCost = totalCost = 0;
  }

  void read() {
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter a number of days and daily cost: \n";
    cin >> days >> dailyCost;
    cout << "--------------------\n";
  }

  float getTotalCost() {
    totalCost = days * dailyCost;
    return totalCost;
  }

  float finalCost() {
    float cost = getTotalCost();
    if (age > 60)
    {
      cost *= 0.85;
    }
    return cost;
  }

  static int getCount() {
    return count;
  }

  void display() {
    cout << "Patient ID: " << patientID << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Days: " << days << endl;
    cout << "Daily Cost: " << dailyCost << endl;
    cout << "Total Cost: " << getTotalCost() << endl;
    cout << "Final Cost: " << finalCost() << endl;
    cout << "-------------------------" << endl;
  }
};

int Patient::count = 0;

int main() {
  Patient p[3];

  for (int i = 0; i < 3; i++)
  {
    cout << "Enter Data of patient " << i + 1 << " : \n";
    p[i].read();
  }

  for (int i = 0; i < 3; i++)
  {
    cout << "Data of patient " << i + 1 << " : \n";
    p[i].display();
  }

  cout << "Total number of patients: " << Patient::getCount() << endl;

  cout << "------------------------\n";

  return 0;
}