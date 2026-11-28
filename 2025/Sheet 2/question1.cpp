#include <iostream>
#include <string>
using namespace std;

class Toy {
  string name;
  float price, tax, Net_price;

public:
  void read() {
    cout << "Enter name , price , tax: \n";
    cin >> name >> price >> tax;
    Net_price = price + tax;
  }

  void display() {
    cout << "Name: " << name << "\tPrice: " << price
      << "\tTax: " << tax << "\tNet price: " << Net_price << endl;
  }

  float GetNetPrice() {
    return Net_price;
  }

  Toy Max(Toy t) {
    if (Net_price >= t.Net_price)
    {
      return *this;
    }
    return t;
  }
};

int main() {
  int n;
  do
  {
    cout << "Enter number of toys (1-30): ";
    cin >> n;
  } while (n < 1 || n > 30);

  Toy arr[30];

  for (int i = 0; i < n; i++)
  {
    cout << "Toy " << i + 1 << ":\n";
    arr[i].read();
  }

  cout << "-----------------\n";
  cout << "Toys with net price > 50:\n";

  for (int i = 0; i < n; i++)
  {
    if (arr[i].GetNetPrice() > 50)
    {
      arr[i].display();
    }
  }

  cout << "-----------------\n";
  cout << "Max between first and last:\n";
  arr[0].Max(arr[n - 1]).display();

  return 0;
}