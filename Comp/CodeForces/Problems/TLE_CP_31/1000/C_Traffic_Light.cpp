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
  char c;
  cin >> c;
  string s;
  cin >> s;

  if (c == 'g')
  {
    cout << 0 << '\n';
    return;
  }

  ll gFirstOccBack = n - 1;
  while (s[gFirstOccBack] != 'g')
  {
    gFirstOccBack--;
  }
  ll cnt = 0;
  ll ansArry[n] = {};
  ll t = gFirstOccBack;
  ll i = t;

  do
  {
    if (s[i] == 'g')
    {
      cnt = 0;
      ansArry[i] = cnt;
    }
    else
    {
      cnt++;
      ansArry[i] = cnt;
    }
    debug(i);
    t--;
    i = (n + t) % n;
  } while (i != gFirstOccBack);

  ll ans = 0;
  for (ll i = 0; i < n; i++)
  {
    if (s[i] != c)
      continue;
    ans = max(ans, ansArry[i]);
  }

  // for (auto &&i : ansArry)
  // {
  //   cout << i << ' ';
  // }
  // cout << '\n';
  // debug(c) debug(gFirstOccBack);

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