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
  ll n, k, q;
  cin >> n >> k >> q;
  vector<ll> a(n);
  vector<ll> consPairs;
  ll tempCnt = 0;
  for (auto &&i : a)
  {
    cin >> i;
    if (i <= q)
    {
      tempCnt++;
    }
    else
    {
      consPairs.push_back(tempCnt);
      tempCnt = 0;
    }
  }
  consPairs.push_back(tempCnt);

  ll ans = 0;

  for (auto &&i : consPairs)
  {
    if (i - k + 1 <= 0)
      continue;
    ll temp = i - k + 1;
    while (temp > 0)
    {
      ans += temp--;
    }
  }

  cout << ans << '\n';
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