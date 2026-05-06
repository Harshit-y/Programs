#include <iostream>
#include <vector>
using namespace std;

void PrintVec(vector<int> &arr)
{
  for (auto &&i : arr)
  {
    cout << i << ' ';
  }

  cout << '\n';
}

void bubbleSort(vector<int> &arr)
{
  int n = arr.size();
  for (int i = 0; i < n; i++)
  {
    bool swapped = false;
    for (int j = 0; j < n - i - 1; j++)
    {
      if (arr[j] > arr[j + 1])
      {
        swap(arr[j], arr[j + 1]);
        swapped = true;
      }
    }
    if (swapped == false)
    {
      break;
    }
  }
}

void merge(vector<int> &arr, int left, int mid, int right)
{
  int n1 = mid - left + 1;
  int n2 = right - mid;

  vector<int> temp1(n1);
  vector<int> temp2(n2);

  for (int i = 0; i < n1; i++)
  {
    temp1[i] = arr[left + i];
  }

  for (int i = 0; i < n2; i++)
  {
    temp2[i] = arr[mid + 1 + i];
  }

  int i = 0, j = 0;
  int k = left;

  while (i < n1 && j < n2)
  {
    if (temp1[i] <= temp2[j])
    {
      arr[k++] = temp1[i++];
    }
    else
    {
      arr[k++] = temp2[j++];
    }
  }

  while (i < n1)
  {
    arr[k++] = temp1[i++];
  }
  while (j < n2)
  {
    arr[k++] = temp2[j++];
  }
}

void mergeSort(vector<int> &arr, int left, int right)
{
  if (left < right)
  {
    int mid = left + (right - left) / 2;

    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);

    merge(arr, left, mid, right);
  }
}

void BinarySearch(vector<int> &arr, int x)
{
  int a = 0, b = arr.size() - 1;

  while (a <= b)
  {
    int mid = a + (b - a) / 2;
    if (arr[mid] == x)
    {
      cout << x << " Found at " << mid + 1 << " index.";
      return;
    }
    else if (arr[mid] < x)
    {
      a = mid + 1;
    }
    else
    {
      b = mid - 1;
    }
  }
}

void BinaryJumpSearch(vector<int> &array, int x)
{
  int k = 0;
  int n = array.size();
  for (int b = n / 2; b >= 1; b /= 2)
  {
    while (k + b < n && array[k + b] <= x)
      k += b;
  }
  if (array[k] == x)
  {
    cout << k;
  }
}
int main()
{
  vector<int> arr = {98, 32, 52, 87, 212, 99, 76, 1, -32};

  mergeSort(arr, 0, arr.size() - 1);
  // bubbleSort(arr);

  BinaryJumpSearch(arr, -32);

  PrintVec(arr);

  return 0;
}