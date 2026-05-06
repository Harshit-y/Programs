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
  vector<ll> a(n + 1, 0);
  for (ll i = 1; i <= n; i++)
  {
    cin >> a[i];
    a[i] = a[i] + a[i - 1];
  }

  while (q--)
  {
    ll l, r, k;
    cin >> l >> r >> k;
    if ((a[n] - (a[r] - a[l - 1]) + (k * (r - l + 1))) & 1)
    {
      cout << "YES\n";
    }
    else
    {
      cout << "NO\n";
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