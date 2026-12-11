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
  ll n;
  cin >> n;
  vector<ll> a(n);
  for (auto &&x : a)
  {
    cin >> x;
  }

  vector<ll> pre1(n, 0);
  pre1[0] = a[0];
  vector<ll> pre2(n, 0);
  pre2[n - 1] = a[n - 1];

  for (int i = 1; i < n; i++)
  {
    pre1[i] = a[i] + pre1[i - 1];
  }

  for (int i = n - 2; i >= 0; i--)
  {
    pre2[i] = a[i] + pre2[i + 1];
  }

  // cout << "Pre1" << ' ';
  // for (auto &&i : pre1)
  // {
  //   cout << i << ' ';
  // }
  // cout << '\n';
  // cout << "Pre2" << ' ';
  // for (auto &&i : pre2)
  // {
  //   cout << i << ' ';
  // }
  // cout << '\n';

  ll ans = LLONG_MAX;

  for (int i = 0; i < n - 1; i++)
  {
    ans = min(ans, abs(pre1[i] - pre2[i + 1]));
  }
  cout << ans << '\n';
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