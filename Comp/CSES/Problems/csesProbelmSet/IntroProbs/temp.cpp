#include <bits/stdc++.h>
using namespace std;

int n = 3;
bool chosen[3 + 1];
vector<int> permutation;

void search()
{
  if (permutation.size() == n)
  {
    for (auto &&i : permutation)
    {
      cout << i << ' ';
    }
    cout << '\n';
  }
  else
  {
    for (int i = 1; i <= n; i++)
    {
      if (chosen[i])
        continue;
      chosen[i] = true;
      permutation.push_back(i);
      search();
      chosen[i] = false;
      permutation.pop_back();
    }
  }
}

int main()
{
  search();
  return 0;
}