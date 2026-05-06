#include <bits/stdc++.h>
#ifndef ONLINE_JUDGE
#define debug(x) cout << #x << " " << x << '\n';
#else
#define debug(x)
#endif
using namespace std;
#define ll long long
// ll mpow(ll base, ll exp);
//=======================
const ll MOD = 1e9 + 7;

#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("03,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)

//=======================

void solve()
{
  ll n;
  cin >> n;
  vector<pair<ll, ll>> a(n);
  for (ll i = 0; i < n; i++)
  {
    cin >> a[i].first;
    debug(a[i].first)
  }

  for (ll i = n - 1; i >= 0; i--)
  {
    if (i == n - 1)
      a[i].second = 0;
    else
    {
      a[i].second = a[i + 1].first + a[i + 1].second;
    }
    debug(a[i].second)
    
  }

  ll sum = 0;
  for (ll i = 0; i < n; i++)
  {
    if ((2LL * a[i].first) > a[i].second)
    {
      sum += (2LL * a[i].first);
      break;
    }
    else
    {
      sum += a[i].first;
    }
  }

  cout << sum << '\n';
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

/* ll mpow(ll base, ll exp) {
  base %= MOD;
  ll result = 1;
  while (exp > 0) {
    if (exp & 1) result = ((ll)result * base) % MOD;
    base = ((ll)base * base) % MOD;
    exp >>= 1;
  }
  return result;
} */