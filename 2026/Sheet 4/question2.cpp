#include <iostream>
using namespace std;

bool IsPrime(int num) {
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

class VData;

class MData {
  int M[20][20], n;
public:
  void read() {
    do
    {
      cout << "Enter dimension of M (1-20): ";
      cin >> n;
    } while (n < 1 || n > 20);

    cout << "Enter elements of M:\n";

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        cin >> M[i][j];
      }
    }
  }

  int SumPrimeDiagonal() {
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
      if (IsPrime(M[i][i]))
      {
        sum += M[i][i];
      }
    }

    return sum;
  }

  int NumberNonPrime() {
    int count = 0;

    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        if (!IsPrime(M[i][j]))
        {
          count++;
        }
      }
    }

    return count;
  }

  void display() {
    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        cout << M[i][j] << "\t";
      }
      cout << endl;
    }
  }

  friend void MinSum(MData m, VData v);
  friend void GreaterNumberNonPrime(MData m, VData v);
};

class VData {
  int V[40], m;

public:
  void read() {
    do
    {
      cout << "Enter number of elements of V (1-40): ";
      cin >> m;
    } while (m < 1 || m > 40);

    cout << "Enter elements of V:\n";

    for (int i = 0; i < m; i++)
    {
      cin >> V[i];
    }
  }

  int SumPrimeEvenIndices() {
    int sum = 0;

    for (int i = 0; i < m; i += 2)
    {
      if (IsPrime(V[i]))
      {
        sum += V[i];
      }
    }

    return sum;
  }

  int NumberNonPrime() {
    int count = 0;

    for (int i = 0; i < m; i++)
    {
      if (!IsPrime(V[i]))
      {
        count++;
      }
    }

    return count;
  }

  void display() {
    for (int i = 0; i < m; i++)
    {
      cout << V[i] << "\t";
    }
    cout << endl;
  }

  friend void MinSum(MData m, VData v);
  friend void GreaterNumberNonPrime(MData m, VData v);
};

void MinSum(MData m, VData v) {
  int s1 = m.SumPrimeDiagonal();
  int s2 = v.SumPrimeEvenIndices();

  if (s1 == s2)
  {
    cout << "The 2 sums are equal\n";
    return;
  }

  if (s1 < s2)
  {
    cout << "Object with min sum (MData):\n";
    m.display();
  }
  else
  {
    cout << "Object with min sum (VData):\n";
    v.display();
  }
}

void GreaterNumberNonPrime(MData m, VData v) {
  int c1 = m.NumberNonPrime();
  int c2 = v.NumberNonPrime();


  if (c1 == c2)
  {
    cout << "The two objects have the same number of non prime elements\n";
    return;
  }

  if (c1 > c2)
  {
    cout << "Object with greater non prime count (MData):\n";
    m.display();
  }
  else
  {
    cout << "Object with greater non prime count (VData):\n";
    v.display();
  }
}

int main() {
  MData m;
  VData v;

  cout << "Data of MData:\n";
  m.read();
  cout << "-----------------\n";

  cout << "Data of VData:\n";
  v.read();
  cout << "-----------------\n";

  cout << "Matrix M:\n";
  m.display();
  cout << "-----------------\n";

  cout << "Vector V:\n";
  v.display();
  cout << "-----------------\n";

  cout << "Sum of prime diagonal in M = " << m.SumPrimeDiagonal() << endl;
  cout << "Number of non prime in M = " << m.NumberNonPrime() << endl;
  cout << "Sum of prime at even indices in V = " << v.SumPrimeEvenIndices() << endl;
  cout << "Number of non prime in V = " << v.NumberNonPrime() << endl;
  cout << "-----------------\n";

  MinSum(m, v);
  cout << "-----------------\n";

  GreaterNumberNonPrime(m, v);

  return 0;
}