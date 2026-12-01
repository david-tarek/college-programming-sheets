#include <iostream>
#include <cmath>
using namespace std;

long long factorial(int num) {
  if (num < 0)
  {
    num = -num;
  }
  long long fact = 1;
  for (int i = 1; i <= num; i++)
  {
    fact *= i;
  }
  return fact;
}

struct Series
{
  float a, X[20];
  double S[20];
  int n;
  void read() {
    do
    {
      cout << "Enter number of elements ( 1 - 20 ): ";
      cin >> n;
    } while (n < 1 || n > 20);

    cout << "Enter a: ";
    cin >> a;

    cout << "Enter elements of X: \n";
    for (int i = 0; i < n; i++)
    {
      cin >> X[i];
    }

    for (int i = 0; i < n; i++)
    {
      S[i] = 0;
      for (int k = 0; k <= i; k++)
      {
        S[i] += (factorial(i) / (factorial(k) * factorial(i - k))) * X[i] * pow(a, i - k);
      }
    }
  }

  double MaxS() {
    double max = S[0];
    for (int i = 0; i < n; i++)
    {
      if (S[i] > max)
      {
        max = S[i];
      }
    }
    return max;
  }

  void display() {
    cout << "n = " << n << "\na = " << a << endl;
    cout << "Index\tX\tS\n";
    for (int i = 0; i < n; i++)
    {
      cout << i + 1 << "\t" << X[i] << "\t" << S[i] << endl;
    }
  }
};

Series MaxSeries(Series a, Series b) {
  return (a.MaxS() >= b.MaxS() ? a : b);
}

int main() {
  Series s1, s2;

  cout << "Enter data of object 1:\n";
  s1.read();
  cout << "-----------------\n";

  cout << "Enter data of object 2:\n";
  s2.read();
  cout << "-----------------\n";

  cout << "Data of object 1:\n";
  s1.display();
  cout << "-----------------\n";

  cout << "Data of object 2:\n";
  s2.display();
  cout << "-----------------\n";

  cout << "Difference between max values = " << fabs(s1.MaxS() - s2.MaxS()) << endl;

  cout << "Object with max S:\n";
  MaxSeries(s1, s2).display();

  return 0;
}