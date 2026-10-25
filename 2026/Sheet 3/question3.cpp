#include <iostream>
#include <cmath>
using namespace std;
class Complex {
  float real, imag;
public:
  Complex(float r = 0, float i = 0) {
    real = r;
    imag = i;
  }

  Complex(const Complex& other) {
    real = other.real;
    imag = other.imag;
  }

  float Magnitude() const {
    return sqrt(pow(real, 2) + pow(imag, 2));
  }

  bool Compare(const Complex& other) const {
    return Magnitude() > other.Magnitude();
  }

  void Print() const {
    cout << real;
    if (imag >= 0) {
      cout << " + " << imag << "i\n";
    }
    else {
      cout << " - " << -imag << "i\n";
    }
  }

  void ChangeSign() {
    real = -real;
    imag = -imag;
  }

};

int main() {
  const Complex c1(3, 4);
  Complex c2(1, 2);
  Complex c3(-2, 5);
  Complex c4(c2);

  cout << "c1: ";
  c1.Print();
  cout << "Magnitude of constant c1: " << c1.Magnitude() << endl;
  if (c1.Compare(c3))
  {
    cout << "C1 has a higher magnitude than C3" << endl;
  }
  else
  {
    cout << "C3 has a higher magnitude than C1" << endl;
  }

  cout << "--------------------------------\n";

  cout << "c2: ";
  c2.Print();
  cout << "Magnitude of c2: " << c2.Magnitude() << endl;
  if (c2.Compare(c1))
  {
    cout << "C2 has a higher magnitude than C1" << endl;
  }
  else
  {
    cout << "C1 has a higher magnitude than C2" << endl;
  }
  c2.ChangeSign();
  cout << "C2 after changing signs: ";
  c2.Print();

  cout << "--------------------------------\n";

  cout << "Copy of c2: ";
  c4.Print();

  cout << "--------------------------------\n";

  c3.ChangeSign();
  cout << "c3 after changing signs: ";
  c3.Print();

  cout << "--------------------------------\n";

  Complex c5;
  cout << "Default object: ";
  c5.Print();

  return 0;
}