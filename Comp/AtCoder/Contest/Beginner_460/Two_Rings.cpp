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
  ll x1, y1, r1;
  ll x2, y2, r2;

  cin >> x1 >> y1 >> r1;
  cin >> x2 >> y2 >> r2;

  ll a = (r1 - r2) * (r1 - r2), b = (r1 + r2) * (r1 + r2);
  ll d = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);

  // cout << a << ' ' << d << ' ' << b << '\n';

  if (d >= a && d <= b)
  {
    cout << "Yes\n";
  }
  else
  {
    cout << "No\n";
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