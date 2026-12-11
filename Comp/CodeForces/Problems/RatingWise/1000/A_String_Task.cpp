#include <bits/stdc++.h>
#ifndef ONLINE_JUDGE
#define debug(x) cout << #x << " " << x << '\n';
#else
#define debug(x)
#endif
using namespace std;
#define ll long long

const ll MOD = 1'000'000'007LL;
ll add(ll a, ll b, ll m = MOD) { return ((a % m) + (b % m) + m) % m; }
ll sub(ll a, ll b, ll m = MOD) { return ((a % m) - (b % m) + m) % m; }
ll mul(ll a, ll b, ll m = MOD) { return ((a % m) * (b % m)) % m; }
ll mpow(ll a, ll e, ll m = MOD);
ll inv(ll a, ll m = MOD) { return mpow(a, m - 2, m); }

//=======================

#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)

//=======================

const string x = "aeiouy";

string toLower(const string &s)
{
  string ans(s.size(), ' ');
  for (int i = 0; i < s.size(); i++)
  {
    char c = s[i];
    if (c >= 'A' && c <= 'Z')
    {
      ans[i] = 'a' + c - 'A';
    }
    else
    {
      ans[i] = c;
    }
  }

  return ans;
}

bool notVowel(char c)
{
  for (auto &&t : x)
  {
    if (c == t)
      return false;
  }
  return true;
}

void solve()
{
  string s;
  cin >> s;
  s = toLower(s);

  for (auto &&c : s)
  {
    if (notVowel(c))
    {
      cout << '.' << c;
    }
  }

  cout << '\n';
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

ll mpow(ll a, ll e, ll m)
{
  a %= m;
  ll r = 1;
  while (e)
  {
    if (e & 1)
      r = mul(r, a, m);
    a = mul(a, a, m);
    e >>= 1;
  }
  return r;
}