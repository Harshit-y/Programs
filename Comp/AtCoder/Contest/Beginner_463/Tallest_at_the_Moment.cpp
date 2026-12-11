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
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)

//=======================

void solve()
{
  ll n;
  cin >> n;
  // vector<time, height>
  vector<pair<ll, ll>> th(n);
  vector<ll> maxH(n + 1, 0);
  for (auto &&[t, h] : th)
  {
    cin >> h >> t;
  }
  sort(th.begin(), th.end(), [](auto &th1, auto &th2)
       { return th1.first < th2.first; });

  for (int i = n - 1; i >= 0; i--)
  {
    maxH[i] = max(maxH[i + 1], th[i].second);
  }

  // for (int i = 0; i < n; i++)
  // {
  //   cout << i << ' ' << th[i].first << ' ' << th[i].second << ' ' << maxH[i] << '\n';
  // }

  ll q;
  cin >> q;
  while (q--)
  {
    ll tq;
    cin >> tq;

    int idx = upper_bound(th.begin(), th.end(), make_pair(tq, LLONG_MAX)) - th.begin();
    cout << maxH[idx] << '\n';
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