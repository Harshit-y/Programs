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
  ll n, q;
  cin >> n >> q;

  ll a[n + 2], b[n + 1], pref[n + 1];

  for (ll i = 1; i <= n; i++)
  {
    cin >> a[i];
  }

  for (ll i = 1; i <= n; i++)
  {
    cin >> b[i];
  }

  a[n + 1] = 0;

  for (ll i = n; i > 0; i--)
  {
    a[i] = max({a[i], b[i], a[i + 1]});
  }

  pref[0] = 0;

  for (ll i = 1; i <= n; i++)
  {
    pref[i] = a[i] + pref[i - 1];
  }

  while (q--)
  {
    ll l, r;
    cin >> l >> r;

    cout << pref[r] - pref[l - 1] << ' ';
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