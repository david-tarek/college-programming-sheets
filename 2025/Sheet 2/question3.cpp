#include <iostream>
#include <cmath>
using namespace std;

double factorial(int num) {
  double fact = 1;
  for (int i = 1; i <= num; i++)
  {
    fact *= i;
  }
  return fact;
}

class Series {
  float x[40];
  double S1, S2;
  int n;
public:
  void Read() {
    do
    {
      cout << "Enter number of elements (1-40): ";
      cin >> n;
    } while (n < 1 || n > 40);

    cout << "Enter elements of x: \n";
    for (int i = 0; i < n; i++)
    {
      cin >> x[i];
    }

    S1 = 0;
    S2 = 0;

    for (int i = 0; i < n; i++)
    {
      int k = i + 1;
      double sign = (k % 2 == 1 ? 1 : -1);

      S1 += sign * factorial(2 * k - 1) / sqrt(pow(x[i], 2 * k - 1) + sign * (2 * k - 1));
      S2 += sign * factorial(2 * k) / sqrt(pow(x[i], 2 * k) + sign * k * k);
    }
  }

  double Sum() {
    return S1 + S2;
  }


  void Compare(Series s) {
    if (Sum() == s.Sum())
    {
      cout << "The two objects are equal\n";
    }
    else
    {
      cout << "The two objects are not equal\n";
    }
  }

  void Display() {
    cout << "n = " << n << endl;
    cout << "x = ";
    for (int i = 0; i < n; i++)
    {
      cout << x[i] << " ";
    }
    cout << endl;
    cout << "S1 = " << S1 << endl;
    cout << "S2 = " << S2 << endl;
    cout << "S1 + S2 = " << Sum() << endl;
  }
};

int main() {
  Series a, b;

  cout << "Enter data of object 1:\n";
  a.Read();
  cout << "-----------------\n";

  cout << "Enter data of object 2:\n";
  b.Read();
  cout << "-----------------\n";

  cout << "Data of object 1:\n";
  a.Display();
  cout << "-----------------\n";

  cout << "Data of object 2:\n";
  b.Display();
  cout << "-----------------\n";

  a.Compare(b);

  return 0;
}