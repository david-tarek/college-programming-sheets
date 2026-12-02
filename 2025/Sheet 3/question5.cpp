#include <iostream>
using namespace std;

class List {
  int A[30],n;

public:
  List() {
    n = 0;
  }

  List(int arr[], int size) {
    n = size;

    for (int i = 0; i < n; i++)
    {
      A[i] = arr[i];
    }
  }

  List(const List& L) {
    n = L.n;

    for (int i = 0; i < n; i++)
    {
      A[i] = L.A[i];
    }
  }

  void Sort() {
    for (int i = 0; i < n - 1; i++)
    {
      for (int j = 0; j < n - i - 1; j++)
      {
        if (A[j] > A[j + 1])
        {
          int temp = A[j];
          A[j] = A[j + 1];
          A[j + 1] = temp;
        }
      }
    }
  }

  float Average() {
    if (n == 0)
    {
      return 0;
    }

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
      sum += A[i];
    }

    return (float)sum / n;
  }

  void display() {
    if (n == 0)
    {
      cout << "Empty list\n";
      return;
    }

    cout << "n = " << n << "\nA: ";

    for (int i = 0; i < n; i++)
    {
      cout << A[i] << "\t";
    }

    cout << endl;
  }
};

int main() {
  int a[] = { 5, 2, 9, 1 };
  int b[] = { 7, 3, 8 };

  List L1(a, 4);
  List L2(L1);
  List L3(b, 3);
  List L4;

  cout << "L1 (array constructor):\n";
  L1.display();
  cout << "-----------------\n";

  cout << "L2 (copy of L1):\n";
  L2.display();
  cout << "-----------------\n";

  cout << "L3 (array constructor):\n";
  L3.display();
  cout << "-----------------\n";

  cout << "L4 (default constructor):\n";
  L4.display();
  cout << "-----------------\n";

  L1.Sort();
  L3.Sort();

  cout << "L1 after sorting:\n";
  L1.display();
  cout << "-----------------\n";

  cout << "L3 after sorting:\n";
  L3.display();
  cout << "-----------------\n";

  cout << "Average of L1 = " << L1.Average() << endl;
  cout << "Average of L3 = " << L3.Average() << endl;

  return 0;
}