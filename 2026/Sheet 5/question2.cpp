#include <iostream>
using namespace std;

class Student {
  float SM[20][20], A[20];
  int n;

public:
  void read() {
    do
    {
      cout << "Enter dimension of SM (1 - 20): ";
      cin >> n;
    } while (n < 1 || n > 20);

    cout << "Enter elements of matrix SM: \n";

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        cin >> SM[i][j];
      }
    }

    SetA();
  }

  void SetA() {
    for (int i = 0; i < n; i++)
    {
      float sum = 0;
      int count = 0;

      for (int j = 0; j < n; j++)
      {
        if (SM[i][j] > 50)
        {
          sum += SM[i][j];
          count++;
        }
      }

      if (count == 0)
      {
        A[i] = 0;
      }
      else
      {
        A[i] = sum / count;
      }
    }
  }

  float MaxA() {
    float max = A[0];

    for (int i = 0; i < n; i++)
    {
      if (max < A[i])
      {
        max = A[i];
      }
    }

    return max;
  }

  void display() {
    cout << "n = " << n << endl;

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        cout << SM[i][j] << "\t";
      }
      cout << "A[" << i + 1 << "] = " << A[i] << endl;
    }
  }

  Student operator*(float c) {
    Student r;

    r.n = n;

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        r.SM[i][j] = SM[i][j] * c;
      }
    }

    r.SetA();
    return r;
  }

  Student operator+(Student s) {
    Student r;

    r.n = (n > s.n ? n : s.n);

    for (int i = 0; i < r.n; i++)
    {
      for (int j = 0; j < r.n; j++)
      {
        if (i < n && j < n && i < s.n && j < s.n)
        {
          r.SM[i][j] = SM[i][j] + s.SM[i][j];
        }
        else if (i < n && j < n)
        {
          r.SM[i][j] = SM[i][j];
        }
        else
        {
          r.SM[i][j] = s.SM[i][j];
        }
      }
    }

    r.SetA();
    return r;
  }

  bool operator<=(Student s) {
    if (n != s.n)
    {
      return false;
    }

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        if (SM[i][j] > s.SM[i][j])
        {
          return false;
        }
      }
    }

    return true;
  }

  bool operator!=(Student s) {
    return MaxA() != s.MaxA();
  }
};

int main() {
  Student a, b;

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

  cout << "Max of A in object 1 = " << a.MaxA() << endl;
  cout << "Max of A in object 2 = " << b.MaxA() << endl;
  cout << "-----------------\n";

  cout << "Minimum object:\n";
  (a <= b ? a : b).display();
  cout << "-----------------\n";

  if (a != b)
  {
    cout << "The two objects are not equal in max A\n";
  }
  else
  {
    cout << "The two objects are equal in max A\n";
  }

  cout << "-----------------\n";
  cout << "Object 1 * 2:\n";
  (a * 2).display();
  cout << "-----------------\n";

  cout << "Object 1 + Object 2:\n";
  (a + b).display();

  return 0;
}