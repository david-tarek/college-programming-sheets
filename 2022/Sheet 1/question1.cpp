#include <iostream>
#include <cmath>
using namespace std;

void Read(float& x, float& y) {
  cout << "Enter x & y: \n";
  cin >> x >> y;
}

void Display(float x, float y) {
  cout << "( " << x << " , " << y << " ) \n";
}

double Distance(float x1 = 0, float y1 = 0, float x2 = 0, float y2 = 0) {
  return sqrt(pow(x1 - x2, 2) + pow(y1 - y2, 2));
}

void Swap(float& x1, float& x2, float& y1, float& y2) {
  float temp = x1;
  x1 = x2;
  x2 = temp;

  temp = y1;
  y1 = y2;
  y2 = temp;
}

int main() {
  float x1, x2, y1, y2;

  cout << "Enter First point: \n";
  Read(x1, y1);

  cout << "Enter Second point: \n";
  Read(x2, y2);

  cout << "First point: ";
  Display(x1, y1);

  cout << "Second point: ";
  Display(x2, y2);

  cout << "Distance = " << Distance(x1, y1, x2, y2) << endl;
  cout << "Distance(x1, y1, x2) = " << Distance(x1, y1, x2) << endl;
  cout << "Distance from origin to point 1 = " << Distance(x1, y1) << endl;
  cout << "Distance with all defaults = " << Distance() << endl;


  Swap(x1, x2, y1, y2);

  cout << "After swap: \n";
  cout << "Point 1: ";
  Display(x1, y1);
  cout << "Point 2: ";
  Display(x2, y2);
  cout << "Distance after swap = " << Distance(x1, y1, x2, y2) << endl;

  return 0;
}