#include <iostream>
#include <cmath>
using namespace std;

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

int Combination(int a, int b) {
  if (a < 0)
  {
    a = -a;
  }
  if (b < 0)
  {
    b = -b;
  }
  if (b > a)
  {
    return 0;
  }

  return (Factorial(a) / (Factorial(b) * Factorial(a - b)));
}

struct Series
{
  float a, X[20];
  double S[20];
  int n;

  void read() {
    do
    {
      cout << "Enter number of elements (1-20): ";
      cin >> n;
    } while (n < 1 || n > 20);

    cout << "Enter a: ";
    cin >> a;

    cout << "Enter elements of X: \n";
    for (int i = 0; i < n; i++)
    {
      cout << "X[" << i << "] = ";
      cin >> X[i];
    }

    for (int i = 0; i < n; i++)
    {
      S[i] = 0;
      for (int k = 0; k <= i; k++)
      {
        S[i] += Combination(i + 1, k) * X[i] * pow(a, i - k + 1);
      }
    }
  }

  double MaxS() {
    double max = S[0];
    for (int i = 1; i < n; i++)
    {
      if (max < S[i])
      {
        max = S[i];
      }
    }
    return max;
  }

  void Display() {
    cout << "a = " << a << ", n = " << n << endl;
    cout << "Index\tX[i]\tS[i]" << endl;

    for (int i = 0; i < n; i++)
    {
      cout << i + 1 << "\t" << X[i] << "\t" << S[i] << "\n";
    }
  }
};


int main() {
  Series S1, S2;

  cout << "Enter data of S1: \n";
  S1.read();
  cout << "------------------\n";

  cout << "Enter data of S2: \n";
  S2.read();
  cout << "------------------\n";

  cout << "Data of s1:\n";
  S1.Display();
  cout << "------------------\n";

  cout << "Data of s2:\n";
  S2.Display();
  cout << "------------------\n";

  cout << "Max S of s1: " << S1.MaxS() << endl;
  cout << "Max S of s2: " << S2.MaxS() << endl;
  cout << "Difference between max values: " << S1.MaxS() - S2.MaxS() << endl;
  cout << "------------------\n";

  if (S1.MaxS() >= S2.MaxS())
  {
    cout << "s1 has the max S:\n";
    S1.Display();
  }
  else
  {
    cout << "s2 has the max S:\n";
    S2.Display();
  }

  return 0;
}