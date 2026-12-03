#include <iostream>
using namespace std;

class SDegree {
  float D[50];
  int W[50], n;

public:
  void read() {
    do
    {
      cout << "Enter number of elements (1 - 50): ";
      cin >> n;
    } while (n < 1 || n > 50);

    cout << "Enter degree and weight: \n";

    for (int i = 0; i < n; i++)
    {
      cout << "D[" << i << "] & W[" << i << "]:  ";
      cin >> D[i] >> W[i];
    }
  }

  void display() {
    cout << "Index\tDegree\tWeight\n";
    for (int i = 0; i < n; i++)
    {
      cout << i + 1 << "\t" << D[i] << "\t" << W[i] << "\n";
    }
  }

  friend float WeightedAverage(SDegree s);
  friend void MaxWeighted(SDegree s1, SDegree s2);
  friend float RangeAverage(SDegree s);
  friend SDegree MaxRange(SDegree s1, SDegree s2);
};

float WeightedAverage(SDegree s) {
  float SumWD = 0;
  int SumW = 0;

  for (int i = 0; i < s.n; i++)
  {
    SumWD += (s.W[i] * s.D[i]);
    SumW += s.W[i];
  }

  return SumWD / SumW;
}

void MaxWeighted(SDegree s1, SDegree s2) {
  float a1 = WeightedAverage(s1);
  float a2 = WeightedAverage(s2);

  if (a1 == a2)
  {
    cout << "The two weighted averages are equal\n";
    return;
  }

  cout << "Object with max weighted average:\n";
  (a1 > a2 ? s1.display() : s2.display());
}

float RangeAverage(SDegree s) {
  float SumD = 0;
  int count = 0;
  for (int i = 0; i < s.n; i++)
  {
    if (s.D[i] >= 50 && s.D[i] <= 100)
    {
      SumD += s.D[i];
      count++;
    }
  }

  if (count == 0)
  {
    return 0;
  }

  return SumD / count;
}

SDegree MaxRange(SDegree s1, SDegree s2) {
  return (RangeAverage(s1) >= RangeAverage(s2) ? s1 : s2);
}

int main() {
  SDegree s1, s2;

  cout << "Data of object 1:\n";
  s1.read();
  cout << "-----------------\n";

  cout << "Data of object 2:\n";
  s2.read();
  cout << "-----------------\n";

  cout << "Object 1:\n";
  s1.display();
  cout << "-----------------\n";

  cout << "Object 2:\n";
  s2.display();
  cout << "-----------------\n";

  cout << "Weighted average of object 1 = " << WeightedAverage(s1) << endl;
  cout << "Weighted average of object 2 = " << WeightedAverage(s2) << endl;
  MaxWeighted(s1, s2);
  cout << "-----------------\n";

  cout << "Average of degrees in [50,100] for object 1 = " << RangeAverage(s1) << endl;
  cout << "Average of degrees in [50,100] for object 2 = " << RangeAverage(s2) << endl;
  cout << "Object with max range average:\n";
  MaxRange(s1, s2).display();
  return 0;
}