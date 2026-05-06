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
const ll N = 1e5;
ll n, m, r = -1;
ll a[N], b[N];

void solve()
{
  cin >> n >> m;
  for (ll i = 0; i < n; i++)
  {
    cin >> a[i];
  }

  for (ll i = 0; i < m; i++)
  {
    cin >> b[i];
  }

  for (ll i = 0; i < n; i++)
  {
    ll ind = lower_bound(b, b + m, a[i]) - b - 1, d = LLONG_MAX;

    if (ind >= 0)
      d = min(d, a[i] - b[ind]);
    if (ind + 1 < m)
      d = min(d, b[ind + 1] - a[i]);

    r = max(r, d);
  }

  cout << r << '\n';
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