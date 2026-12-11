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
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)

//=======================

void solve()
{
  ll a, b, x;
  cin >> a >> b >> x;
  if (a < b)
    swap(a, b);
  ll ans = 1e9;
  ll cnt = 0;

  ans = min(ans, a - b);

  if (x > a && x > b)
  {
    ans = min(ans, 2LL);
  }
  while (a > 0 || b > 0)
  {
    while (a > b)
    {
      // cout << a << ' ' << b << '\n';
      a /= x;
      cnt++;
      ans = min(ans, abs(a - b) + cnt);
    }
    swap(a, b);
    while (a > b)
    {
      // cout << a << ' ' << b << '\n';
      a /= x;
      cnt++;
      ans = min(ans, abs(a - b) + cnt);
    }
    if (a == b)
      break;
  }
  cout << ans << '\n';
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