#include <iostream>
using namespace std;

struct Num
{
  float N[10];
  int m;
  string T[10];

  long long Factorial(int num) {
    if (num < 0)
    {
      num *= -1;
    }

    long long fact = 1;
    for (int i = 2; i <= num; i++)
    {
      fact *= i;
    }
    return fact;
  }

  bool Prime(int num) {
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

  void Read() {
    do
    {
      cout << "Enter number of elements (1-10): ";
      cin >> m;
    } while (m < 1 || m > 10);

    cout << "Enter elements of N: \n";
    for (int i = 0; i < m; i++)
    {
      cout << "N[" << i << "] = ";
      cin >> N[i];
    }

    for (int i = 0; i < m; i++)
    {
      if (Prime((int)N[i]))
      {
        T[i] = "Yes";
      }
      else
      {
        T[i] = "No";
      }
    }
  }

  long long SumPrimefact() {
    long long sum = 0;
    for (int i = 0; i < m; i++)
    {
      if (T[i] == "Yes")
      {
        sum += Factorial((int)N[i]);
      }
    }
    return sum;
  }

  double ProductNotPrimefact() {
    double prod = 1;
    for (int i = 0; i < m; i++)
    {
      if (T[i] == "No")
      {
        prod *= Factorial((int)N[i]);
      }
    }
    return prod;
  }

  double SumN() {
    double sum = 0;
    for (int i = 0; i < m; i++)
    {
      sum += N[i];
    }
    return sum;
  }

  double ProductN() {
    double prod = 1;
    for (int i = 0; i < m; i++)
    {
      prod *= N[i];
    }
    return prod;
  }

  void Display() {
    cout << "m = " << m << endl;
    cout << "Index\tN[i]\tT[i]" << endl;
    for (int i = 0; i < m; i++)
    {
      cout << i + 1 << "\t" << N[i] << "\t" << T[i] << endl;
    }
  }
};

void CompareSum(Num& a, Num& b) {
  if (a.SumN() >= b.SumN())
  {
    cout << "Object with max sum of N:\n";
    a.Display();
  }
  else
  {
    cout << "Object with max sum of N:\n";
    b.Display();
  }
}

Num MinProduct(Num& a, Num& b) {
  return (a.ProductN() <= b.ProductN() ? a : b);
}

int main() {
  Num n1, n2;

  cout << "Enter data of n1: \n";
  n1.Read();
  cout << "------------------\n";

  cout << "Enter data of n2: \n";
  n2.Read();
  cout << "------------------\n";

  cout << "Data of n1: \n";
  n1.Display();
  cout << "------------------\n";

  cout << "Data of n2: \n";
  n2.Display();
  cout << "------------------\n";

  cout << "Sum of prime factorials in n1: " << n1.SumPrimefact() << endl;
  cout << "Sum of prime factorials in n2: " << n2.SumPrimefact() << endl;
  cout << "------------------\n";

  cout << "Product of non-prime factorials in n1: " << n1.ProductNotPrimefact() << endl;
  cout << "Product of non-prime factorials in n2: " << n2.ProductNotPrimefact() << endl;
  cout << "------------------\n";

  CompareSum(n1, n2);
  cout << "------------------\n";

  cout << "Object with min product of N:\n";
  MinProduct(n1, n2).Display();

  return 0;
}