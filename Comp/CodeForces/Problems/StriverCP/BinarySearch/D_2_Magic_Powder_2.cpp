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
  ll n, k;
  cin >> n >> k;
  vector<ll> a(n);
  for (auto &&i : a)
    cin >> i;
  vector<ll> b(n);
  for (auto &&i : b)
    cin >> i;

  ll l = 0, r = (ll)2e9 + 1LL;
  while (l + 1 < r)
  {
    ll mid = l + (r - l) / 2;
    if ([=]()
        {
      __int128_t ans = 0;
      for(ll i = 0; i < n; i++){
        ans += (a[i] * mid - b[i] > 0) ? a[i] * mid - b[i] : 0;
      }
      if(ans <= k) return true;
      return false; }())
      l = mid;
    else
      r = mid;
  }
  cout << l << '\n';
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