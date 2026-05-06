#include <bits/stdc++.h>
using namespace std;

int n = 3;
vector<int> permutations;

int main()
{
  for (int i = 1; i <= n; i++)
  {
    permutations.push_back(i);
  }

  do
  {
    for (auto &&t : permutations)
    {
      cout << t << ' ';
    }
    cout << '\n';

  } while (next_permutation(permutations.begin(), permutations.end()));

  return 0;
}