#include <iostream>
using namespace std;

class List {
  int A[30], n;

public:
  void read() {
    do
    {
      cout << "Enter number of elements(1-30): ";
      cin >> n;
    } while (n < 1 || n > 30);

    cout << "Enter elements of A: \n";
    for (int i = 0; i < n; i++)
    {
      cout << "A[" << i << "] = ";
      cin >> A[i];
    }
  }

  void sort() {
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

  bool search(int x) {
    int low = 0, high = n - 1;

    while (low <= high)
    {
      int mid = (low + high) / 2;

      if (A[mid] == x)
      {
        return true;
      }
      else if (A[mid] < x)
      {
        low = mid + 1;
      }
      else
      {
        high = mid - 1;
      }
    }

    return false;
  }

  float average() {
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
      sum += A[i];
    }
    return (float)sum / n;
  }

  void display() {
    cout << "n = " << n << "\nA: ";

    for (int i = 0; i < n; i++)
    {
      cout << A[i] << "\t";
    }

    cout << endl;
  }

  void MaxObject(List L) {
    if (n != L.n) {
      cout << "The two objects must have the same length\n";
      return;
    }
    cout << "Max object:\n";
    for (int i = 0; i < n; i++)
    {
      if (A[i] > L.A[i])
      {
        display();
        return;
      }
      else if (A[i] < L.A[i])
      {
        L.display();
        return;
      }
    }
    cout << "The two objects are equal\n";
  }

  void MaxAverage(List L) {
    if (average() >= L.average())
    {
      cout << "Max average = " << average() << endl;
    }
    else
    {
      cout << "Max average = " << L.average() << endl;
    }
  }
};

int main() {
  List L1, L2;

  cout << "Enter data of object 1:\n";
  L1.read();
  cout << "-----------------\n";

  cout << "Enter data of object 2:\n";
  L2.read();
  cout << "-----------------\n";

  L1.sort();
  L2.sort();

  cout << "After sorting object 1:\n";
  L1.display();
  cout << "-----------------\n";

  cout << "After sorting object 2:\n";
  L2.display();
  cout << "-----------------\n";

  int x;
  cout << "Enter element to search in object 1: ";
  cin >> x;
  cout << (L1.search(x) ? "Found" : "Not found") << endl;
  cout << "-----------------\n";

  cout << "Average of object 1 = " << L1.average() << endl;
  cout << "Average of object 2 = " << L2.average() << endl;
  cout << "-----------------\n";

  L1.MaxObject(L2);
  cout << "-----------------\n";

  L1.MaxAverage(L2);

  return 0;
}