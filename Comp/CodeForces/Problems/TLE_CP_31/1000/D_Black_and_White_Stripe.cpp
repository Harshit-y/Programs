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
  string s;
  cin >> s;
  vector<ll> pref(n);

  ll cnt = 0;
  for (ll i = 0; i < n; i++)
  {
    if (s[i] == 'B')
      cnt++;
    pref[i] = cnt;
  }

  // for (auto &&i : pref)
  // {
  //   debug(i);
  // }

  ll l = 0;
  ll ans = LLONG_MAX;
  ll i = k - 1;
  ll j = 0;
  do
  {
    ans = min(ans, k - (pref[i] - l));
    l = pref[j++];
    // debug(l);
    i++;
  } while (i < n);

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