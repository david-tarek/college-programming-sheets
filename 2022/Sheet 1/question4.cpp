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

void Merge(int arr1[], int n1, int arr2[], int n2, int result[]) {
  int i = 0, j = 0, k = 0;

  while (i < n1 && j < n2)
  {
    if (arr1[i] <= arr2[j])
    {
      result[k] = arr1[i];
      i++;
    }
    else
    {
      result[k] = arr2[j];
      j++;
    }
    k++;
  }

  while (i < n1)
  {
    result[k] = arr1[i];
    i++;
    k++;
  }

  while (j < n2)
  {
    result[k] = arr2[j];
    j++;
    k++;
  }
}

int main() {
  int n1, n2;
  cout << "Enter number of elements for Array 1: ";
  cin >> n1;
  int arr1[n1];
  cout << "Enter " << n1 << " sorted elements for Array 1: \n";
  Read(arr1, n1);

  cout << "Enter number of elements for Array 2: ";
  cin >> n2;
  int arr2[n2];
  cout << "Enter " << n2 << " sorted elements for Array 2: \n";
  Read(arr2, n2);

  int arr3[n1 + n2];
  Merge(arr1, n1, arr2, n2, arr3);

  cout << "----------------\n";

  cout << "Array 1: ";
  Display(arr1, n1);
  cout << "Array 2: ";
  Display(arr2, n2);
  cout << "Merged Array 3: ";
  Display(arr3, n1 + n2);

  cout << "----------------\n";

  int num;
  cout << "Enter value to search: ";
  cin >> num;
  cout << "Array 1: " << (Search(arr1, n1, num) != -1 ? "Found" : "Not Found") << "\n";
  cout << "Array 2: " << (Search(arr2, n2, num) != -1 ? "Found" : "Not Found") << "\n";
  cout << "Array 3: " << (Search(arr3, n1 + n2, num) != -1 ? "Found" : "Not Found") << "\n";

  int newNum;
  cout << "Enter replacement value: ";
  cin >> newNum;
  Replace(arr1, n1, num, newNum);
  Replace(arr2, n2, num, newNum);
  Replace(arr3, n1 + n2, num, newNum);

  cout << "After replacement:\n";
  cout << "Array 1: ";
  Display(arr1, n1);
  cout << "Array 2: ";
  Display(arr2, n2);
  cout << "Array 3: ";
  Display(arr3, n1 + n2);

  cout << "----------------\n";

  Reverse(arr1, n1);
  Reverse(arr2, n2);
  Reverse(arr3, n1 + n2);

  cout << "After reverse:\n";
  cout << "Array 1: ";
  Display(arr1, n1);
  cout << "Array 2: ";
  Display(arr2, n2);
  cout << "Array 3: ";
  Display(arr3, n1 + n2);

  return 0;
}