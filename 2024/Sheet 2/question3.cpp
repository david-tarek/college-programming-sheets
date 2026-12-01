#include <iostream>
using namespace std;

class Data {
  float X[30];
  int h, n;
  char T[30];

public:
  void read() {
    do
    {
      cout << "Enter number of elements ( 1 - 30 ) : ";
      cin >> n;
    } while (n < 1 || n > 30);

    cout << "Enter a value of h: ";
    cin >> h;

    cout << "Enter elements of X: \n";
    for (int i = 0; i < n; i++)
    {
      cin >> X[i];

      ((int)X[i] % h == 0 ? T[i] = 'Y' : T[i] = 'N');
    }
  }

  int NotDivisibleCount() {
    int count = 0;
    for (int i = 0; i < n; i++)
    {
      if (T[i] == 'N')
      {
        count++;
      }
    }
    return count;
  }

  double DivisibleAverage() {
    int count = 0;
    double sum = 0;

    for (int i = 0; i < n; i++)
    {
      if (T[i] == 'Y')
      {
        sum += X[i];
        count++;
      }
    }

    if (count == 0)
    {
      return 0;
    }
    return sum / count;
  }

  float Average() {
    float sum = 0;

    for (int i = 0; i < n; i++)
    {
      sum += X[i];
    }
    return sum / n;
  }

  void display() {
    cout << "h: " << h << endl;
    cout << "Index\tX\tT\n";

    for (int i = 0; i < n; i++)
    {
      cout << i + 1 << "\t" << X[i] << "\t" << T[i] << endl;
    }
  }

  void MaxAverage(Data d) {
    cout << "Object with max average: \n";

    (Average() >= d.Average() ? display() : d.display());
  }
};

int main() {
  Data a, b;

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

  cout << "Not divisible count in object 1: " << a.NotDivisibleCount() << endl;
  cout << "Not divisible count in object 2: " << b.NotDivisibleCount() << endl;
  cout << "Average of divisible in object 1: " << a.DivisibleAverage() << endl;
  cout << "Average of divisible in object 2: " << b.DivisibleAverage() << endl;
  cout << "-----------------\n";

  a.MaxAverage(b);

  return 0;
}