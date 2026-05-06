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

void solve()
{
  ll x, y;
  cin >> x >> y;
  ll ans = 0;
  if ((x == 1 && y == 3) || (x == 3 && y == 1))
    ans = 2;
  else if (x == 0 || y == 0)
  {
    for (int i = 1; i <= (x + y); i++)
    {
      if ((x + y) % i != 0)
        continue;
      ans++;
    }
  }
  else
  {
    ans = 1;
  }

  cout << ans << '\n';

  for (int i = 0; i < x; i++)
  {
    cout << 1 << ' ';
  }

  for (int i = 0; i < y; i++)
  {
    cout << -1 << ' ';
  }

  cout << '\n';
}

int main()
{
  HARSHIT;

  int t = 1;
  cin >> t;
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