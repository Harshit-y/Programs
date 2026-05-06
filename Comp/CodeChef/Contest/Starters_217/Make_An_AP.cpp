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
  unordered_map<ll, ll> mp;
  ll minGap = INT_MAX;
  ll ans = 0;

  for (ll i = 0; i < n; i++)
  {
    cin >> a[i];
  }

  for (int i = 0; i < n - 1; i++)
  {
    ll gap = a[i + 1] - a[i];
    mp[gap]+= gap;
    minGap = min(minGap, gap);
  }
  debug(minGap)
  for (auto &&i : mp)
  {
    debug(i.second)
    if (i.first != minGap)
      ans += (i.second / minGap) - 1;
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