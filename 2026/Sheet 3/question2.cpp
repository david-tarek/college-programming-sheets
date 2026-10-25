#include <iostream>
using namespace std;
class Employee {
  string name;
  int ID;
  float salary[4], bonus, N_Salary[4];
public:
  Employee(string n = "", int id = 0, float s[] = nullptr, float b = 0) {
    name = n;
    ID = id;
    bonus = b;
    for (int i = 0; i < 4; i++)
    {
      salary[i] = (s != nullptr) ? s[i] : 0;
      N_Salary[i] = salary[i] + bonus;
    }
  }

  string getName()
  {
    return name;
  }

  float Avg_N_Salary() {
    float sum = 0.0;
    for (int i = 0; i < 4; i++)
    {
      sum += N_Salary[i];
    }
    return sum / 4;
  }

  float Max_Salary() {
    float max = salary[0];
    for (int i = 0; i < 4; i++)
    {
      if (max < salary[i])
      {
        max = salary[i];
      }
    }
    return max;
  }

  float Min_Salary() {
    float min = salary[0];
    for (int i = 0; i < 4; i++)
    {
      if (min > salary[i])
      {
        min = salary[i];
      }
    }
    return min;
  }

  void display() {
    cout << "name: " << name
      << "\nID: " << ID
      << "\nbonus: " << bonus << endl;
    for (int i = 0; i < 4; i++)
    {
      cout << "Salary month " << i + 1 << " : " << salary[i] << endl;
    }
    for (int i = 0; i < 4; i++)
    {
      cout << "Net salary month " << i + 1 << " : " << N_Salary[i] << endl;
    }
    cout << "Max Salary: " << Max_Salary() << endl;
    cout << "Min Salary: " << Min_Salary() << endl;
    cout << "Average Salary: " << Avg_N_Salary() << endl;
    cout << "--------------------------------\n";
  }
};

int main() {
  float salaries_E1[4] = { 5000, 6000, 5500, 7000 };
  float salaries_E2[4] = { 5802.50 , 6985.2, 5879.5, 784.25 };
  float salaries_E3[4] = { 5953.6, 6956, 7590, 9000 };
  Employee E1("David", 123, salaries_E1, 520);
  Employee E2("Tarek", 456, salaries_E2, 520);
  Employee E3("Somo", 789, salaries_E3, 520);
  E1.display();
  E2.display();
  E3.display();

  Employee best = E1;
  if (E2.Avg_N_Salary() > best.Avg_N_Salary())
  {
    best = E2;
  }
  if (E3.Avg_N_Salary() > best.Avg_N_Salary())
  {
    best = E3;
  }

  cout << "\nEmployee with highest average: \n";
  best.display();

  return 0;
}