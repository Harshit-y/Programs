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
  string s;
  cin >> s;

  int freq[26] = {};

  vector<ll> pref(n);
  pref[0] = 1;
  freq[s[0] - 'a']++;
  vector<ll> suff(n);
  suff[n - 1] = 1;

  for (ll i = 1; i < n; i++)
  {
    if (freq[s[i] - 'a'])
    {
      pref[i] = pref[i - 1];
      continue;
    }
    freq[s[i] - 'a'] = 1;
    pref[i] += pref[i - 1] + 1;
  }

  int freq2[26] = {};
  freq2[s[n - 1] - 'a'] = 1;
  for (ll i = n - 2; i >= 0; i--)
  {
    if (freq2[s[i] - 'a'])
    {
      suff[i] = suff[i + 1];
      continue;
    }
    freq2[s[i] - 'a'] = 1;
    suff[i] += suff[i + 1] + 1;
  }
  ll ans = 0;
  for (ll i = 0; i < n - 1; i++)
  {
    ans = max(ans, pref[i] + suff[i + 1]);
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