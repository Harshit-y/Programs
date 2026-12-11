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

vector<string> rotate(const vector<string> &s)
{
  int h = s.size(), w = s[0].size();
  vector<string> res(w, string(h, '.'));

  for (int i = 0; i < h; i++)
    for (int j = 0; j < w; j++)
    {
      res[j][h - i - 1] = s[i][j];
    }
  return res;
}

void solve()
{
  ll h, w;
  cin >> h >> w;

  vector<string> c(h);
  for (int i = 0; i < h; i++)
    cin >> c[i];

  for (int t = 0; t < 4; t++)
  {
    while (true)
    {
      int ok = 1;
      for (int j = 0; j < c[0].size(); j++)
        ok &= c[0][j] == '.';
      if (!ok)
        break;
      c.erase(c.begin());
    }
    c = rotate(c);
  }

  for (auto &&i : c)
    cout << i << '\n';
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