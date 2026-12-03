#include <iostream>
using namespace std;

class CALC;

class MAT {
  int M[30][30], n, H;

public:
  void read() {
    do
    {
      cout << "Enter number of elements(1-30): ";
      cin >> n;
    } while (n < 1 || n > 30);

    cout << "Enter H: ";
    cin >> H;

    cout << "Enter elements of M: \n";

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        cin >> M[i][j];
      }
    }
  }

  int SumDivH() {
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        if (M[i][j] % H == 0)
        {
          sum += M[i][j];
        }
      }
    }

    return sum;
  }

  int SumRow(int r) {
    int sum = 0;

    for (int j = 0; j < n; j++)
    {
      sum += M[r][j];
    }

    return sum;
  }

  int GetN() {
    return n;
  }

  void display() {
    cout << "H = " << H << endl;

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        cout << M[i][j] << "\t";
      }
      cout << endl;
    }
  }

  friend class CALC;
};

class CALC {
  int S[30], D[30], maxRow;   // الشيت كاتب D[10] بس n ممكن توصل 30

public:
  void SetAll(MAT m) {
    for (int i = 0; i < m.n; i++)
    {
      int sum = 0;
      int max = m.M[i][0];
      int min = m.M[i][0];

      for (int j = 0; j < m.n; j++)
      {
        sum += m.M[i][j];

        if (m.M[i][j] > max)
        {
          max = m.M[i][j];
        }

        if (m.M[i][j] < min)
        {
          min = m.M[i][j];
        }
      }

      S[i] = sum;
      D[i] = max - min;
    }

    maxRow = 0;

    for (int i = 1; i < m.n; i++)
    {
      if (S[i] > S[maxRow])
      {
        maxRow = i;
      }
    }
  }

  void display(int n) {
    cout << "Row\tS\tD\n";

    for (int i = 0; i < n; i++)
    {
      cout << i + 1 << "\t" << S[i] << "\t" << D[i] << "\n";
    }

    cout << "Max row = " << maxRow + 1 << endl;
  }

  void sort(MAT& m) {
    int total = m.n * m.n;

    for (int i = 0; i < total - 1; i++)
    {
      for (int j = 0; j < total - i - 1; j++)
      {
        int r1 = j / m.n, c1 = j % m.n;
        int r2 = (j + 1) / m.n, c2 = (j + 1) % m.n;

        if (m.M[r1][c1] > m.M[r2][c2])
        {
          int temp = m.M[r1][c1];
          m.M[r1][c1] = m.M[r2][c2];
          m.M[r2][c2] = temp;
        }
      }
    }
  }

  int DiffMaxMin(MAT m) {
    int mx = m.M[0][0];
    int mn = m.M[0][0];

    for (int i = 0; i < m.n; i++)
    {
      for (int j = 0; j < m.n; j++)
      {
        if (m.M[i][j] > mx)
        {
          mx = m.M[i][j];
        }

        if (m.M[i][j] < mn)
        {
          mn = m.M[i][j];
        }
      }
    }

    return mx - mn;
  }

  MAT MaxSumDivH(MAT a, MAT b) {
    return (a.SumDivH() >= b.SumDivH() ? a : b);
  }

};

int main() {
  MAT a, b;
  CALC c1, c2;

  cout << "Data of matrix 1:\n";
  a.read();
  cout << "-----------------\n";

  cout << "Data of matrix 2:\n";
  b.read();
  cout << "-----------------\n";

  cout << "Matrix 1:\n";
  a.display();
  cout << "Sum divisible by H = " << a.SumDivH() << endl;
  cout << "Sum of row 1 = " << a.SumRow(0) << endl;
  cout << "-----------------\n";

  cout << "Matrix 2:\n";
  b.display();
  cout << "Sum divisible by H = " << b.SumDivH() << endl;
  cout << "-----------------\n";

  c1.SetAll(a);
  c2.SetAll(b);

  cout << "CALC of matrix 1:\n";
  c1.display(a.GetN());
  cout << "-----------------\n";

  cout << "CALC of matrix 2:\n";
  c2.display(b.GetN());
  cout << "-----------------\n";

  cout << "Difference max-min in matrix 1 = " << c1.DiffMaxMin(a) << endl;
  cout << "Difference max-min in matrix 2 = " << c2.DiffMaxMin(b) << endl;
  cout << "-----------------\n";

  cout << "Object with max sum divisible by H:\n";
  c1.MaxSumDivH(a, b).display();
  cout << "-----------------\n";

  c1.sort(a);
  cout << "Matrix 1 after sorting:\n";
  a.display();

  return 0;
}