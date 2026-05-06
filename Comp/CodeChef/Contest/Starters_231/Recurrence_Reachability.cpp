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
  ll n, m;
  cin >> n >> m;
  if (m <= n)
  {
    cout << m - 1 << ' ' << m << '\n';
    return;
  }

  for (int k = 2; k <= 30; k++)
  {
    ll towPowK = (1 << k);
    ll q = m / towPowK;
    ll r = m % towPowK;

    if (q < 1)
    {
      continue;
    }

    ll x = q + r, y = (2 * q) + r;
    if (!(x >= y || (x > n || y > n)))
    {
      cout << x << ' ' << y << '\n';
      return;
    }
  }
  cout << -1 << '\n';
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

/* int mpow(int base, int exp) {
  base %= MOD;
  int result = 1;
  while (exp > 0) {
    if (exp & 1) result = ((ll)result * base) % MOD;
    base = ((ll)base * base) % MOD;
    exp >>= 1;
  }
  return result;
} */