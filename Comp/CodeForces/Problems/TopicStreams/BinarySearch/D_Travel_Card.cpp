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
  vector<ll> a(n);
  for (auto &&i : a)
    cin >> i;
  vector<ll> dp(n);
  for (int i = 0; i < n; i++)
  {
    int idx1 = upper_bound(a.begin(), a.begin() + i, a[i] - 90) - a.begin();
    int idx2 = upper_bound(a.begin(), a.begin() + i, a[i] - 1440) - a.begin();
    dp[i] = (i ? dp[i - 1] : 0) + 20;
    dp[i] = min(dp[i], (idx1 > 0 ? dp[idx1 - 1] : 0) + 50);
    dp[i] = min(dp[i], (idx2 > 0 ? dp[idx2 - 1] : 0) + 120);
    cout << (dp[i] - (i ? dp[i - 1] : 0)) << '\n';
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