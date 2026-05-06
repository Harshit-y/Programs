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
  string s, t;
  cin >> s >> t;

  ll freqS[26] = {};
  ll freqT[26] = {};

  for (auto &&c : s)
  {
    freqS[c - 'A']++;
  }

  for (auto &&c : t)
  {
    freqT[c - 'A']++;
  }

  ll freqDiff[26] = {};

  for (ll i = 0; i < 26; i++)
  {
    freqDiff[i] = freqS[i] - freqT[i];
    if (freqDiff[i] < 0)
    {
      cout << "NO\n";
      return;
    }
  }

  ll n = s.size();

  vector<ll> del(n);

  for (ll i = 0; i < n; i++)
  {
    if (freqDiff[s[i] - 'A'] > 0)
    {
      del[i] = 1;
      freqDiff[s[i] - 'A']--;
    }
  }

  string x;

  for (ll i = 0; i < n; i++)
  {
    if (del[i] == 0)
    {
      x.push_back(s[i]);
    }
  }

  if (x == t)
  {
    cout << "YES\n";
  }
  else
  {
    cout << "NO\n";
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