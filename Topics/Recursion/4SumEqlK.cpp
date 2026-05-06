#include <iostream>
#include <vector>
using namespace std;

int printSeqSum(int i, int sum, const vector<int> &a, const int &n, const int &k)
{
  if (i == n)
  {
    if (sum == k)
    {
      return 1;
    }
    return 0;
  }

  int l = printSeqSum(i + 1, sum + a[i], a, n, k);

  int r = printSeqSum(i + 1, sum, a, n, k);

  return l + r;
}

int main()
{
  int n = 3, k = 2;
  vector<int> temp = {1, 2, 1};
  cout << printSeqSum(0, 0, temp, n, k) << '\n';
}