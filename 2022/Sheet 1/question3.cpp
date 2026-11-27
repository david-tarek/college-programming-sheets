#include <iostream>
using namespace std;

int n;

void Read(int arr[]) {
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

double Aver(int arr[]) {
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

double Aver(int arr[], char c) {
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
  cout << "Enter number of elements: ";
  cin >> n;
  int arr[n];

  cout << "Enter " << n << " elements: \n";
  Read(arr);

  cout << "Average of prime numbers = " << Aver(arr) << endl;

  char c;
  cout << "Enter E for even or O for odd: ";
  cin >> c;
  cout << "Average = " << Aver(arr, c) << endl;

  return 0;
}