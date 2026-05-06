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

int dx[4] = {1, 1, -1, -1};
int dy[4] = {1, -1, 1, -1};
void solve()
{
  ll x1, x2, y1, y2;
  ll a, b;
  cin >> a >> b;
  cin >> x1 >> y1;
  cin >> x2 >> y2;

  set<pair<ll, ll>> s1, s2;

  for (int i = 0; i < 4; i++)
  {
    s1.insert({x1 + dx[i] * a, y1 + dy[i] * b});
    s1.insert({x1 + dx[i] * b, y1 + dy[i] * a});
    s2.insert({x2 + dx[i] * a, y2 + dy[i] * b});
    s2.insert({x2 + dx[i] * b, y2 + dy[i] * a});
  }
  ll cnt = 0;
  for (auto &&i : s1)
  {
    if (s2.find(i) != s2.end())
    {
      cnt++;
    }
  }

  cout << cnt++ << '\n';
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