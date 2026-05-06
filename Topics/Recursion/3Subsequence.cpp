// Print subsequences of a array

#include <iostream>
#include <vector>
using namespace std;

void subseq(int i, vector<int> &arr, const vector<int> &a, const int &n)
{
  if (i == n)
  {
    if (arr.size() == 0)
      cout << "{}\n";
    else
    {
      for (auto &&i : arr)
      {
        cout << i << ' ';
      }
      cout << '\n';
    }
    return;
  }

  arr.push_back(a[i]);
  subseq(i + 1, arr, a, n);

  arr.pop_back();
  subseq(i + 1, arr, a, n);
}

int main()
{
  int n = 3;
  vector<int> temp = {3, 4, 9};
  vector<int> ds;
  subseq(0, ds, temp, n);
}