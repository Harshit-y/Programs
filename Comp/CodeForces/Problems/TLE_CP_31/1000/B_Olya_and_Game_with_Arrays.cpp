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
  ll n;
  cin >> n;

  vector<vector<ll>> a(n);

  vector<ll> smallest(n, LLONG_MAX);
  vector<ll> small2nd(n, LLONG_MAX);

  for (ll i = 0; i < n; i++)
  {
    ll mi;
    cin >> mi;

    for (ll j = 0; j < mi; j++)
    {
      ll temp;
      cin >> temp;
      a[i].push_back(temp);

      if (temp < smallest[i])
      {
        small2nd[i] = smallest[i];
        smallest[i] = temp;
      }
      else if (temp < small2nd[i])
      {
        small2nd[i] = temp;
      }
    }
  }

  ll smol2 = small2nd[0];
  ll smol1 = smallest[0];
  ll sum = 0;

  for (ll i = 0; i < n; i++)
  {
    if (small2nd[i] < smol2)
    {
      smol2 = small2nd[i];
    }
    if (smallest[i] < smol1)
    {
      smol1 = smallest[i];
    }
    sum += small2nd[i];
  }

  sum -= smol2;
  sum += smol1;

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