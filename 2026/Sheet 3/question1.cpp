#include <iostream>
using namespace std;
class Product {
  string name;
  int ID, quantity;
  float price, tax, discount, N_Price;

public:
  Product() {
    name = "";
    ID = 0;
    quantity = 0;
    price = 0;
    tax = 0;
    discount = 0;
    N_Price = 0;
  }

  Product(string n, int id, int q, float p, float t, float d) {
    name = n;
    ID = id;
    quantity = q;
    price = p;
    tax = t;
    discount = d;
    N_Price = price * (1 + tax / 100.0) * (1 - discount / 100.0);
  }

  Product(const Product& other) {
    name = other.name;
    ID = other.ID;
    quantity = other.quantity;
    price = other.price;
    tax = other.tax;
    discount = other.discount;
    N_Price = other.N_Price;
  }

  float TotalPrice() {
    return quantity * N_Price;
  }

  void Display() {
    cout << "name: " << name
      << "\nID: " << ID
      << "\nQuantity: " << quantity
      << "\nPrice: " << price
      << "\nTax: " << tax
      << "%\nDiscount: " << discount
      << "%\nNet Price: " << N_Price
      << "\nTotal Price: " << TotalPrice() << endl;
    cout << "------------------------------\n";
  }
};

int main() {
  Product P1, P2("Laptop", 123, 5, 25750, 14.5, 24.99), P3(P2);

  P1.Display();
  P2.Display();
  P3.Display();

  return 0;
}