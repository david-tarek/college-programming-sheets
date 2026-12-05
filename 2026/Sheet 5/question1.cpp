#include <iostream>
using namespace std;

class Data {
  int D[30], H, n;
  double F[30];

public:
  long long Fact(int x) {
    long long f = 1;

    for (int i = 1; i <= x; i++)
    {
      f *= i;
    }

    return f;
  }

  long long Combination(int a, int b) {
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

    return Fact(a) / (Fact(b) * Fact(a - b));
  }

  void read() {
    do
    {
      cout << "Enter number of elements (1-30): ";
      cin >> n;
    } while (n < 1 || n > 30);

    cout << "Enter H: ";
    cin >> H;

    cout << "Enter elements of D:\n";

    for (int i = 0; i < n; i++)
    {
      cin >> D[i];
    }

    SetF();
  }

  void SetF() {
    for (int i = 0; i < n; i++)
    {
      F[i] = (double)Combination(n + 1, i + 1) * D[i];
    }
  }

  double AverageGreaterH() {
    int sum = 0, count = 0;

    for (int i = 0; i < n; i++)
    {
      if (D[i] > H)
      {
        sum += D[i];
        count++;
      }
    }

    if (count == 0)
    {
      return 0;
    }

    return (double)sum / count;
  }

  void display() {
    cout << "n = " << n << "\tH = " << H << endl;
    cout << "Index\tD\tF\n";

    for (int i = 0; i < n; i++)
    {
      cout << i + 1 << "\t" << D[i] << "\t" << F[i] << endl;
    }
  }

  Data operator+(int c) {
    Data r;

    r.n = n;
    r.H = H;

    for (int i = 0; i < n; i++)
    {
      r.D[i] = D[i] + c;
    }

    r.SetF();
    return r;
  }

  Data operator-(Data d) {
    Data r;

    r.n = (n > d.n ? n : d.n);
    r.H = H;

    for (int i = 0; i < r.n; i++)
    {
      if (i < n && i < d.n)
      {
        r.D[i] = D[i] - d.D[i];
      }
      else if (i < n)
      {
        r.D[i] = D[i];
      }
      else
      {
        r.D[i] = d.D[i];
      }
    }

    r.SetF();
    return r;
  }

  bool operator>=(Data d) {
    return AverageGreaterH() >= d.AverageGreaterH();
  }

  bool operator==(Data d) {
    if (n != d.n)
    {
      return false;
    }

    for (int i = 0; i < n; i++)
    {
      if (F[i] != d.F[i])
      {
        return false;
      }
    }

    return true;
  }
};

int main() {
  Data a, b;

  cout << "Data of object 1:\n";
  a.read();
  cout << "-----------------\n";

  cout << "Data of object 2:\n";
  b.read();
  cout << "-----------------\n";

  cout << "Object 1:\n";
  a.display();
  cout << "-----------------\n";

  cout << "Object 2:\n";
  b.display();
  cout << "-----------------\n";

  cout << "Average of D > H in object 1 = " << a.AverageGreaterH() << endl;
  cout << "Average of D > H in object 2 = " << b.AverageGreaterH() << endl;
  cout << "-----------------\n";

  cout << "Object with max average:\n";
  (a >= b ? a : b).display();
  cout << "-----------------\n";

  if (a == b)
  {
    cout << "The two objects are equal in F\n";
  }
  else
  {
    cout << "The two objects are not equal in F\n";
  }

  cout << "-----------------\n";
  cout << "Object 1 + 5:\n";
  (a + 5).display();
  cout << "-----------------\n";

  cout << "Object 1 - Object 2:\n";
  (a - b).display();
  cout << "-----------------\n";

  cout << "Combination(10, 4) = " << a.Combination(10, 4) << endl;
  cout << "Combination(10, 2) = " << a.Combination(10, 2) << endl;

  return 0;
}