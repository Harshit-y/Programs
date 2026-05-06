#include <bits/stdc++.h>
#ifndef ONLINE_JUDGE
#define debug(x) cout << #x << " " << x << '\n';
#else
#define debug(x)
#endif
using namespace std;
#define ll long long
// int mpow(int base, int exp);
//=======================
const int MOD = 1e9 + 7;

#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("03,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)

//=======================

vector<int> toVect(ll n)
{
  vector<int> num;
  while (n)
  {
    num.push_back(n % 10);
    n /= 10;
  }
  return num;
}

bool isUniq(ll n)
{
  vector<int> num = toVect(n);
  sort(num.begin(), num.end());
  for (int i = 0; i < num.size() - 1; i++)
  {
    if (num[i] == num[i + 1])
      return false;
  }
  return true;
}

void solve()
{
  ll n;
  cin >> n;
  n++;
  while (!isUniq(n++)){}
  cout << --n;
}
int main()
{
  HARSHIT;

  int t = 1;
  // cin >> t;
  while (t--)
  {
    solve();
  }
  return 0;
}

/* int mpow(int base, int exp)
{
  base %= MOD;
  int result = 1;
  while (exp > 0)
  {
    if (exp & 1)
      result = ((ll)result * base) % MOD;
    base = ((ll)base * base) % MOD;
    exp >>= 1;
  }
  return result;
} */