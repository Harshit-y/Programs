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
  ll n, m;
  cin >> n >> m;
  vector<ll> a(n);
  for (auto &&i : a)
    cin >> i;
  vector<ll> b(m);
  for (auto &&i : b)
    cin >> i;

  sort(a.begin(), a.end());
  sort(b.begin(), b.end());

  ll i = 0, j = 0;
  ll ans = 0;
  while (i < n && j < m)
  {
    if (b[j] <= 2 * a[i])
    {
      i++;
      j++;
      ans++;
    }
    else
    {
      i++;
    }
  }
  cout << ans << '\n';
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