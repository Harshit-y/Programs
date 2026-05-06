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
  ll n, m;
  cin >> n >> m;
  string s;
  string t;

  cin >> s;
  cin >> t;

  ll q;
  cin >> q;

  vector<pair<string, int>> a(q);

  for (auto &&i : a)
  {
    cin >> i.first;
  }

  int b[26];

  int c[26];

  for (auto &&c : s)
  {
    b[c - 'a'] = 1;
  }

  for (auto &&b : t)
  {
    c[b - 'a'] = 1;
  }

  for (auto &&i : a)
  {
    bool first = true;
    bool second = true;
    for (auto &&let : i.first)
    {
      if (b[let - 'a'] != 1)
      {
        first = false;
        break;
      }
    }
    for (auto &&let : i.first)
    {
      if (c[let - 'a'] != 1)
      {
        second = false;
        break;
      }
    }
    if (first && !second)
    {
      cout << "Takahashi\n";
    }
    else if (!first && second)
    {
      cout << "Aoki\n";
    }
    else
    {
      cout << "Unknown\n";
    }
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