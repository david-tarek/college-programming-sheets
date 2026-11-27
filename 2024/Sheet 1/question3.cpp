#include <iostream>
using namespace std;

void Read(int arr[], int n) {
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
}

bool TestPrime(int num) {
  if (num < 2)
  {
    return false;
  }
  for (int i = 2; i < num; i++)
  {
    if (num % i == 0)
    {
      return false;
    }
  }
  return true;
}

bool TestEven(int num) {
  return (num % 2 == 0);
}

double Average(int arr[], int n) {
  int sum = 0, count = 0;
  for (int i = 0; i < n; i++)
  {
    if (TestPrime(arr[i]))
    {
      sum += arr[i];
      count++;
    }
  }
  if (count == 0)
  {
    return 0;
  }
  return (double)sum / count;
}

double Average(int arr[], int n, char c) {
  int sum = 0, count = 0;
  for (int i = 0; i < n; i++)
  {
    bool take = false;

    if (c == 'E' || c == 'e')
    {
      take = TestEven(arr[i]);
    }
    else if (c == 'O' || c == 'o')
    {
      take = !TestEven(arr[i]);
    }

    if (take)
    {
      sum += arr[i];
      count++;
    }
  }
  if (count == 0)
  {
    return 0;
  }
  return (double)sum / count;
}

int main() {
  int m;
  cout << "Enter number of elements: ";
  cin >> m;
  int arr[m];

  cout << "Enter " << m << " elements: \n";
  Read(arr, m);

  cout << "Average of prime numbers = " << Average(arr, m) << endl;

  char c;
  cout << "Enter E for even or O for odd: ";
  cin >> c;
  cout << "Average = " << Average(arr, m, c) << endl;

  return 0;
}