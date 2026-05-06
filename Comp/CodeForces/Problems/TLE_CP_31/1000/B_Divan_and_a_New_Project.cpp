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
  vector<vector<ll>> a(n, vector<ll>(3, 0));
  ll indx = 0;
  for (auto &&i : a)
  {
    i[0] = indx++;
    cin >> i[1];
  }

  sort(a.begin(), a.end(), [](auto &x, auto &y)
       { return x[1] > y[1]; });

  for (ll i = 0; 2 * i < n; i++)
  {
    a[2 * i][2] = i + 1;
  }

  for (ll i = 0; (2 * i) + 1 < n; i++)
  {
    a[(2 * i) + 1][2] = -1 * (i + 1);
  }

  ll ans = 0;

  for (auto &&i : a)
  {
    ans += abs(i[2]) * 2 * i[1];
  }

  sort(a.begin(), a.end(), [](auto &x, auto &y)
       { return x[0] < y[0]; });

  cout << ans << '\n';

  cout << 0 << ' ';

  for (auto &&i : a)
  {
    cout << i[2] << ' ';
  }

  cout << '\n';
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