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

void solve()
{
  int n, m;
  cin >> n >> m;
  vector<int> a(n);
  for (auto &&i : a)
    cin >> i;
  vector<int> b(m);
  for (auto &&j : b)
    cin >> j;

  ll sumA = 0, sumB = 0;
  for (int i = 0; i < n - 1; i++)
  {
    sumA += a[i] - a[i + 1] + 1;
  }
  sumA += a[n - 1];

  for (int j = 0; j < m - 1; j++)
  {
    sumB += b[j] - b[j + 1] + 1;
  }
  sumB += b[m - 1];

  if (sumA >= sumB)
    cout << 1 << '\n';
  else
    cout << 2 << '\n';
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