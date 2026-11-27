#include <iostream>
using namespace std;

int Reverse(int num) {
  int rev = 0;
  while (num != 0)
  {
    rev = rev * 10 + num % 10;
    num /= 10;
  }
  return rev;
}

int NumberOfDigit(int num) {
  if (num == 0)
  {
    return 1;
  }
  int count = 0;
  while (num != 0)
  {
    num /= 10;
    count++;
  }
  return count;
}

long long Power(int a, int times) {
  long long mult = 1;
  for (int i = 1; i <= times; i++)
  {
    mult *= a;
  }
  return mult;
}

int main() {
  int x, y;

  cout << "Enter values of x and y : \n";
  cin >> x >> y;

  cout << "Reverse of " << x << " = " << Reverse(x) << endl;
  cout << "Number of digits in " << x << " = " << NumberOfDigit(x) << endl;

  cout << "Reverse of " << y << " = " << Reverse(y) << endl;
  cout << "Number of digits in " << y << " = " << NumberOfDigit(y) << endl;

  cout << x << " ^ " << y << " = " << Power(x, y) << endl;

  return 0;
}