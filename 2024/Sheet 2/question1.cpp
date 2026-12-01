#include <iostream>
using namespace std;

struct Data
{
  int name;
  float age, salary, tax;
};

struct Employee
{
  Data E;
  float net_s;

  void read() {
    cout << "Enter name , age , salary , tax of Data: ";
    cin >> E.name >> E.age >> E.salary >> E.tax;
    net_s = E.salary - E.tax;
  }

  void display() {
    cout << E.name << "\t"
      << E.age << "\t"
      << E.salary << "\t"
      << E.tax << "\t"
      << net_s << endl;
  }
};

void swap(Employee& a, Employee& b) {
  Employee temp;
  temp = a;
  a = b;
  b = temp;
}

int main() {
  Employee E[30];
  int m;

  do
  {
    cout << "Enter number of employees (1-30): ";
    cin >> m;
  } while (m < 1 || m > 30);

  for (int i = 0; i < m; i++)
  {
    cout << "Employee " << i + 1 << ":\n";
    E[i].read();
  }

  for (int i = 0; i < m - 1; i++)
  {
    for (int j = 0; j < m - i - 1; j++)
    {
      if (E[j].net_s > E[j + 1].net_s)
      {
        swap(E[j], E[j + 1]);
      }
    }
  }

  cout << "\nEmployees after sorting:\n";
  cout << "Name\tAge\tSalary\tTax\tNet Salary\n";

  for (int i = 0; i < m; i++)
  {
    E[i].display();
  }

  float difference = E[m - 1].net_s - E[0].net_s;

  cout << "\nMinimum Net Salary = " << E[0].net_s << endl;
  cout << "Maximum Net Salary = " << E[m - 1].net_s << endl;
  cout << "Difference = " << difference << endl;

  return 0;
}