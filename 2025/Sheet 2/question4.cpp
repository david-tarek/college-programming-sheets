#include <iostream>
#include <cmath>
using namespace std;

struct Data
{
  float R, I;
};

class Complex {
  Data C[20];
  float D[20];
  int n;
public:
  void read() {
    do
    {
      cout << "Enter number of elements: ";
      cin >> n;
    } while (n < 1 || n > 20);

    cout << "Enter elements of C: \n";
    for (int i = 0; i < n; i++)
    {
      cout << "C[" << i << "] (R I): ";
      cin >> C[i].R >> C[i].I;
      D[i] = sqrt(pow(C[i].R, 2) + pow(C[i].I, 2));
    }
  }

  void display() {
    cout << "Complex numbers:\n";

    for (int i = 0; i < n; i++)
    {
      if (C[i].I >= 0)
      {
        cout << C[i].R << " + " << C[i].I << "i\n";
      }
      else
      {
        cout << C[i].R << " - " << -C[i].I << "i\n";
      }
    }

    cout << "Index\tR\tI\tD\n";

    for (int i = 0; i < n; i++)
    {
      cout << i + 1 << "\t" << C[i].R << "\t" << C[i].I << "\t" << D[i] << "\n";
    }
  }

  void Sort() {
    for (int i = 0; i < n - 1; i++)
    {
      for (int j = 0; j < n - i - 1; j++)
      {
        if (D[j] > D[j + 1])
        {
          float tempD = D[j];
          D[j] = D[j + 1];
          D[j + 1] = tempD;

          Data tempC = C[j];
          C[j] = C[j + 1];
          C[j + 1] = tempC;
        }
      }
    }
  }

  float average() {
    float sum = 0;
    for (int i = 0; i < n; i++)
    {
      sum += D[i];
    }
    return sum / n;
  }

  void Min(Complex c) {
    cout << "Object with minimum average:\n";

    if (average() <= c.average())
    {
      display();
    }
    else
    {
      c.display();
    }
  }
};

int main() {
  Complex a, b;

  cout << "Enter data of object 1:\n";
  a.read();
  cout << "-----------------\n";

  cout << "Enter data of object 2:\n";
  b.read();
  cout << "-----------------\n";

  cout << "Data of object 1:\n";
  a.display();
  cout << "-----------------\n";

  cout << "Data of object 2:\n";
  b.display();
  cout << "-----------------\n";

  a.Sort();
  b.Sort();

  cout << "After sorting object 1:\n";
  a.display();
  cout << "-----------------\n";

  cout << "After sorting object 2:\n";
  b.display();
  cout << "-----------------\n";

  cout << "Average of D in object 1: " << a.average() << endl;
  cout << "Average of D in object 2: " << b.average() << endl;
  cout << "-----------------\n";

  a.Min(b);

  return 0;
}