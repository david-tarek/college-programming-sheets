#include <iostream>
using namespace std;

class Ratio {
  int n, d;
public:
  Ratio() :n(0), d(1) {}
  Ratio(int a) :n(a), d(1) {}
  Ratio(int a, int b) :n(a), d(b) {}
  Ratio(const Ratio& r) :n(r.n), d(r.d) {}

  int GetN()const {
    return n;
  }

  int GetD()const {
    return d;
  }

  bool smaller(Ratio r)const {
    return ((float)n / d < (float)r.n / r.d);
  }

  float Decimal()const {
    return (float)n / d;
  }

  void display()const {
    cout << n << "/" << d << endl;
  }

  void Inverse() {
    int temp = n;
    n = d;
    d = temp;
  }
};

int main() {
  Ratio r1;
  Ratio r2(5);
  Ratio r3(3, 4);
  Ratio r4(r3);
  const Ratio PI(22, 7);

  cout << "r1 (default)    = "; r1.display();
  cout << "r2 (one param)  = "; r2.display();
  cout << "r3 (two params) = "; r3.display();
  cout << "r4 (copy of r3) = "; r4.display();
  cout << "PI (constant)   = "; PI.display();

  cout << "-----------------\n";
  cout << "n of r3 = " << r3.GetN() << "\td of r3 = " << r3.GetD() << endl;
  cout << "n of PI = " << PI.GetN() << "\td of PI = " << PI.GetD() << endl;

  cout << "-----------------\n";
  cout << "Decimal of r3 = " << r3.Decimal() << endl;
  cout << "Decimal of PI = " << PI.Decimal() << endl;

  cout << "-----------------\n";
  cout << (r3.smaller(r2) ? "r3 is smaller than r2" : "r3 is not smaller than r2") << endl;
  cout << (r2.smaller(r3) ? "r2 is smaller than r3" : "r2 is not smaller than r3") << endl;

  cout << "-----------------\n";
  r3.Inverse();
  cout << "r3 after inverse = "; r3.display();

  return 0;
}