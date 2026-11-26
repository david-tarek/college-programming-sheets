#include <iostream>
#include <cmath>
using namespace std;

struct Point
{
  float x, y, z;
};

struct Point_3D
{
  Point P[30];
  float N[30];
  int m;

  double Norm(Point p) {
    return sqrt(pow(p.x, 2) + pow(p.y, 2) + pow(p.z, 2));
  }

  void Read() {
    do
    {
      cout << "Enter number of elements (1-30): ";
      cin >> m;
    } while (m < 1 || m > 30);

    cout << "Enter elements of P: \n";
    for (int i = 0; i < m; i++)
    {
      cout << "P[" << i << "] (x y z) : \n";
      cin >> P[i].x >> P[i].y >> P[i].z;
      N[i] = Norm(P[i]);
    }
  }

  double Distance(Point a, Point b) {
    double Dx = a.x - b.x;
    double Dy = a.y - b.y;
    double Dz = a.z - b.z;
    return sqrt(pow(Dx, 2) + pow(Dy, 2) + pow(Dz, 2));
  }

  double FirstLastDistance() {
    return Distance(P[0], P[m - 1]);
  }

  double MaxNorm() {
    double max = N[0];
    for (int i = 1; i < m; i++) {
      if (max < N[i])
      {
        max = N[i];
      }
    }
    return max;
  }

  void Display() {
    cout << "m = " << m << endl;
    cout << "Index\tx\ty\tz\tNorm" << endl;

    for (int i = 0; i < m; i++)
    {
      cout << i + 1 << "\t" << P[i].x << "\t" << P[i].y << "\t" << P[i].z << "\t" << N[i] << endl;
    }
  }
};

Point_3D MaxNormObject(Point_3D& a, Point_3D& b) {
  if (a.MaxNorm() >= b.MaxNorm())
  {
    return a;
  }
  return b;
}

double MinDistance(Point_3D& a, Point_3D& b) {
  double d1 = a.FirstLastDistance();
  double d2 = b.FirstLastDistance();
  return (d1 <= d2 ? d1 : d2);
}

int main() {
  Point_3D p1, p2;

  cout << "Enter data of p1:\n";
  p1.Read();
  cout << "-----------------\n";

  cout << "Enter data of p2:\n";
  p2.Read();
  cout << "-----------------\n";

  cout << "Data of p1:\n";
  p1.Display();
  cout << "-----------------\n";

  cout << "Data of p2:\n";
  p2.Display();
  cout << "-----------------\n";

  cout << "Max norm of p1: " << p1.MaxNorm() << endl;
  cout << "Max norm of p2: " << p2.MaxNorm() << endl;
  cout << "Distance first-last in p1: " << p1.FirstLastDistance() << endl;
  cout << "Distance first-last in p2: " << p2.FirstLastDistance() << endl;
  cout << "------------------\n";

  cout << "Object with max norm:\n";
  MaxNormObject(p1, p2).Display();
  cout << "------------------\n";

  cout << "Min distance between first and last: " << MinDistance(p1, p2) << endl;

  return 0;
}