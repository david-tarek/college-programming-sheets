#include <iostream>
using namespace std;

int GetGCD(int a, int b) {
  if (b == 0)
  {
    return a;
  }
  return GetGCD(b, a % b);
}

class GCD {
  int x[30], y[30], G[30], n;
public:
  void Read() {
    do
    {
      cout << "Enter number of elements (1-30): ";
      cin >> n;
    } while (n < 1 || n > 30);

    for (int i = 0; i < n; i++)
    {
      cout << "x[ " << i << " ] and y[ " << i << " ]: ";
      cin >> x[i] >> y[i];
      G[i] = GetGCD(x[i], y[i]);
    }
  }

  void Display() {
    cout << "Index\tx\ty\tG\n";

    for (int i = 0; i < n; i++)
    {
      cout << i + 1 << "\t" << x[i] << "\t" << y[i] << "\t" << G[i] << endl;
    }
  }

  int SumG() {
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
      sum += G[i];
    }
    return sum;
  }

  void Min(GCD g) {
    cout << "Minimum object:\n";

    if (SumG() <= g.SumG())
    {
      Display();
    }
    else
    {
      g.Display();
    }
  }
};

int main() {
  GCD a, b;

  cout << "Enter data of object 1: \n";
  a.Read();
  cout << "------------------------\n";

  cout << "Enter data of object 2: \n";
  b.Read();
  cout << "------------------------\n";

  cout << "Data of object 1: \n";
  a.Display();
  cout << "------------------------\n";

  cout << "Data of object 2: \n";
  b.Display();
  cout << "------------------------\n";

  a.Min(b);

  return 0;
}