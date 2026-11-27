#include <iostream>
using namespace std;

void Read(int arr[], int n) {
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
}

void Display(int arr[], int n) {
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void Reverse(int arr[], int n) {
  for (int i = 0; i < n / 2; i++)
  {
    int temp = arr[i];
    arr[i] = arr[n - i - 1];
    arr[n - i - 1] = temp;
  }
}

int Search(int arr[], int n, int num) {
  for (int i = 0; i < n; i++)
  {
    if (arr[i] == num)
    {
      return i;
    }
  }
  return -1;
}

void Replace(int arr[], int n, int OldNum, int NewNum) {
  int index = Search(arr, n, OldNum);
  if (index != -1)
  {
    arr[index] = NewNum;
  }
}

int main() {
  int n;
  cout << "Enter number of elements: ";
  cin >> n;
  int arr1[n], arr2[n], arr3[n];

  cout << "Enter " << n << " elements for Array 1: \n";
  Read(arr1, n);
  cout << "Enter " << n << " elements for Array 2: \n";
  Read(arr2, n);
  cout << "Enter " << n << " elements for Array 3: \n";
  Read(arr3, n);

  cout << "----------------\n";

  cout << "Array 1: ";
  Display(arr1, n);
  cout << "Array 2: ";
  Display(arr2, n);
  cout << "Array 3: ";
  Display(arr3, n);

  cout << "----------------\n";

  int num;
  cout << "Enter value to search: ";
  cin >> num;
  cout << "Array 1: " << (Search(arr1, n, num) != -1 ? "Found" : "Not Found") << "\n";
  cout << "Array 2: " << (Search(arr2, n, num) != -1 ? "Found" : "Not Found") << "\n";
  cout << "Array 3: " << (Search(arr3, n, num) != -1 ? "Found" : "Not Found") << "\n";

  int newNum;
  cout << "Enter replacement value: ";
  cin >> newNum;
  Replace(arr1, n, num, newNum);
  Replace(arr2, n, num, newNum);
  Replace(arr3, n, num, newNum);

  cout << "After replacement:\n";
  cout << "Array 1: ";
  Display(arr1, n);
  cout << "Array 2: ";
  Display(arr2, n);
  cout << "Array 3: ";
  Display(arr3, n);

  cout << "----------------\n";

  Reverse(arr1, n);
  Reverse(arr2, n);
  Reverse(arr3, n);

  cout << "After reverse:\n";
  cout << "Array 1: ";
  Display(arr1, n);
  cout << "Array 2: ";
  Display(arr2, n);
  cout << "Array 3: ";
  Display(arr3, n);

  return 0;
}