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
  ll n, k, x;
  cin >> n >> k >> x;

  if (x != 1)
  {
    cout << "YES\n";
    cout << n << '\n';
    while (n--)
    {
      cout << 1 << ' ';
    }
    cout << '\n';
    return;
  }

  if (k == 1)
  {
    cout << "NO\n";
    return;
  }

  if (k >= 2)
  {
    if (!(n & 1))
    {
      cout << "YES\n";
      cout << n / 2 << '\n';
      for (ll i = 0; i < n / 2; i++)
      {
        cout << 2 << ' ';
      }
      cout << '\n';
      return;
    }
    if (k == 2)
    {
      cout << "NO\n";
      return;
    }
    if (k > 2)
    {
      cout << "YES\n";
      cout << (n - 3) / 2 + 1 << '\n';
      for (ll i = 0; i < (n - 3) / 2; i++)
      {
        cout << 2 << ' ';
      }
      cout << 3 << '\n';
    }
  }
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