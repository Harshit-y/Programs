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
  vector<ll> neg;
  vector<ll> pos;

  for (int i = 0; i < n; i++)
  {
    ll x;
    cin >> x;
    if (x > 0)
      pos.push_back(x);
    else
      neg.push_back(x);
  }

  sort(pos.begin(), pos.end());
  sort(neg.rbegin(), neg.rend());

  ll curr = 0;
  ll ans = 0;
  ll i = 0, j = 0;
  while (i < (int)pos.size() && j < (int)neg.size())
  {
    if (abs(curr - pos[i]) < abs(curr - neg[j]))
    {
      ans += abs(curr - pos[i]);
      curr = pos[i];
      i++;
    }
    else
    {
      ans += abs(curr - neg[j]);
      curr = neg[j];
      j++;
    }
    debug(ans);
  }

  while (i < (int)pos.size())
  {
    ans += abs(curr - pos[i]);
    curr = pos[i];
    i++;
    debug(ans);
  }

  while (j < (int)neg.size())
  {
    ans += abs(curr - neg[j]);
    curr = neg[j];
    j++;
    debug(ans);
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