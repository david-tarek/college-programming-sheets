#include <iostream>
using namespace std;

class Num {
  float N[10];
  int m;
  string TP[10];

public:
  double Factorial(int num) {
    double fact = 1;
    for (int i = 1; i <= num; i++)
    {
      fact *= i;
    }
    return fact;
  }

  bool TestPrime(int num) {
    if (num < 2)
    {
      return false;
    }

    for (int i = 2; i < num; i++)
    {
      if (num % i == 0)
      {
        return false;
      }
    }
    return true;
  }

  void read() {
    do
    {
      cout << "Enter number of elements (1-10): ";
      cin >> m;
    } while (m < 1 || m>10);

    cout << "Enter elements of N:\n";
    for (int i = 0; i < m; i++)
    {
      cin >> N[i];
      if (TestPrime((int)N[i]))
      {
        TP[i] = "Yes";
      }
      else
      {
        TP[i] = "No";
      }
    }
  }

  double PrimeSum() {
    double sum = 0;

    for (int i = 0; i < m; i++)
    {
      if (TP[i] == "Yes")
      {
        sum += Factorial((int)N[i]);
      }
    }
    return sum;
  }

  double NonPrimeProduct() {
    double prod = 1;

    for (int i = 0; i < m; i++)
    {
      if (TP[i] == "No")
      {
        prod *= Factorial((int)N[i]);
      }
    }
    return prod;
  }

  void Display() {
    cout << "Index\tN\tTP\n";

    for (int i = 0; i < m; i++)
    {
      cout << i + 1 << "\t" << N[i] << "\t" << TP[i] << endl;
    }
  }
};

int main() {
  Num obj;

  obj.read();
  cout << "-----------------\n";

  cout << "Data:\n";
  obj.Display();
  cout << "-----------------\n";

  cout << "Sum of factorials of primes = " << obj.PrimeSum() << endl;
  cout << "Product of factorials of non-primes = " << obj.NonPrimeProduct() << endl;

  return 0;
}