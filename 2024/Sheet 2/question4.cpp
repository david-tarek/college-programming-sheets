#include <iostream>
#include <cmath>
using namespace std;

struct Point {
  float x, y, z;
};

class Point_3D {
  Point P[30];
  float N[30];
  int m;

public:
  double Norm(Point p) {
    return sqrt(pow(p.x, 2) + pow(p.y, 2) + pow(p.z, 2));
  }

  void read() {
    do
    {
      cout << "Enter number of elements (1-30): ";
      cin >> m;
    } while (m < 1 || m > 30);

    cout << "Enter elements of P: \n";
    for (int i = 0; i < m; i++)
    {
      cout << "P[" << i << "] (x y z) : ";
      cin >> P[i].x >> P[i].y >> P[i].z;
      N[i] = Norm(P[i]);
    }
  }

  double Distance(Point a, Point b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    double dz = a.z - b.z;
    return sqrt(pow(dx, 2) + pow(dy, 2) + pow(dz, 2));
  }

  float MaxNorm() {
    float max = N[0];

    for (int i = 1; i < m; i++)
    {
      if (N[i] > max)
      {
        max = N[i];
      }
    }
    return max;
  }

  double FirstLastDistance() {
    return Distance(P[0], P[m - 1]);
  }

  void Display() {
    cout << "Index\tx\ty\tz\tN\n";

    for (int i = 0; i < m; i++)
    {
      cout << i + 1 << "\t" << P[i].x << "\t" << P[i].y << "\t" << P[i].z << "\t" << N[i] << endl;
    }
  }
};

Point_3D MaxNormObject(Point_3D& a, Point_3D& b) {
  return (a.MaxNorm() >= b.MaxNorm() ? a : b);
}

double MinDistance(Point_3D& a, Point_3D& b) {
  double d1 = a.FirstLastDistance();
  double d2 = b.FirstLastDistance();
  return (d1 < d2 ? d1 : d2);
}

int main() {
  Point_3D p1, p2;

  cout << "Enter data of object 1:\n";
  p1.read();
  cout << "-----------------\n";

  cout << "Enter data of object 2:\n";
  p2.read();
  cout << "-----------------\n";

  cout << "Data of object 1:\n";
  p1.Display();
  cout << "-----------------\n";

  cout << "Data of object 2:\n";
  p2.Display();
  cout << "-----------------\n";

  cout << "Max norm of object 1: " << p1.MaxNorm() << endl;
  cout << "Max norm of object 2: " << p2.MaxNorm() << endl;
  cout << "First-last distance of object 1: " << p1.FirstLastDistance() << endl;
  cout << "First-last distance of object 2: " << p2.FirstLastDistance() << endl;
  cout << "-----------------\n";

  cout << "Object with max norm:\n";
  MaxNormObject(p1, p2).Display();
  cout << "-----------------\n";

  cout << "Minimum first-last distance = " << MinDistance(p1, p2) << endl;

  return 0;
}