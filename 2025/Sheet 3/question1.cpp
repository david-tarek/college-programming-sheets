#include <iostream>
#include <cmath>
using namespace std;

class Complex {
  int R, I;
public:
  Complex() :R(0), I(0) {}
  Complex(int r) :R(r), I(0) {}
  Complex(int r, int i) :R(r), I(i) {}
  Complex(const Complex& c) :R(c.R), I(c.I) {}

  void display() {
    cout << R << (I >= 0 ? " + " : " - ") << abs(I) << "i" << endl;
  }

  float Real() {
    return sqrt(R * R + I * I);
  }

  float Average(Complex c) {
    return (Real() + c.Real()) / 2;
  }
};

int main() {
  Complex c1, c2(5), c3(3, 4), c4(c3);

  cout << "c1 (default)      = "; c1.display();
  cout << "c2 (one param)    = "; c2.display();
  cout << "c3 (two params)   = "; c3.display();
  cout << "c4 (copy of c3)   = "; c4.display();

  cout << "-----------------\n";
  cout << "Real of c1 = " << c1.Real() << endl;
  cout << "Real of c2 = " << c2.Real() << endl;
  cout << "Real of c3 = " << c3.Real() << endl;
  cout << "Real of c4 = " << c4.Real() << endl;

  cout << "-----------------\n";
  cout << "Average of c1 and c3 = " << c1.Average(c3) << endl;
  cout << "Average of c3 and c4 = " << c3.Average(c4) << endl;

  return 0;
}