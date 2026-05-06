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
  ll n;
  cin >> n;
  vector<ll> a(n);
  for (auto &&i : a)
    cin >> i;

  sort(a.begin(), a.end());
  ll q;
  cin >> q;
  for (ll i = 0; i < q; i++)
  {
    ll x;
    cin >> x;
    // Binary Search (l, r and mid are 1 based indices)
    ll l = 0, r = n + 1;
    while (l + 1 < r)
    {
      ll mid = l + (r - l) / 2;
      if (a[mid - 1] <= x)
      {
        l = mid;
      }
      else
      {
        r = mid;
      }
    }
    cout << l << '\n';
  }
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