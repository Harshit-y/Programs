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
  ll n, m, k;
  cin >> n >> m >> k;
  vector<pair<ll, bool>> a(n);
  for (auto &&[x, f] : a)
    cin >> x;
  ll sum = 0;
  ll l = 0;
  ll i = 0;
  for (; i < m && i < n; i++)
  {
    if (sum + a[i].first <= k)
    {
      cout << "Yes\n";
      sum += a[i].first;
      a[i].second = true;
    }
    else
    {
      cout << "No\n";
      a[i].second = false;
    }
  }

  for (; i < n; i++)
  {
    if (a[l].second)
    {
      sum -= a[l].first;
    }
    l++;
    if (sum + a[i].first <= k)
    {
      sum += a[i].first;
      a[i].second = true;
      cout << "Yes\n";
    }
    else
    {
      cout << "No\n";
      a[i].second = false;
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