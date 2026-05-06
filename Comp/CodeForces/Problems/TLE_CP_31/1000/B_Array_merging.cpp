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
  vector<ll> a(n);
  for (auto &&i : a)
    cin >> i;
  vector<ll> b(n);
  for (auto &&i : b)
    cin >> i;

  map<ll, ll> maxCosA;
  map<ll, ll> maxCosB;

  ll tempCnt = 1;

  for (ll i = 0; i < n - 1; i++)
  {
    while (i < n - 1 && a[i] == a[i + 1])
    {
      tempCnt++;
      i++;
    }
    maxCosA[a[i]] = max(maxCosA[a[i]], tempCnt);
    tempCnt = 1;
  }
  maxCosA[a[n - 1]] = max(maxCosA[a[n - 1]], tempCnt);
  tempCnt = 1;

  for (ll i = 0; i < n - 1; i++)
  {
    while (i < n - 1 && b[i] == b[i + 1])
    {
      tempCnt++;
      i++;
    }
    maxCosB[b[i]] = max(maxCosB[b[i]], tempCnt);
    tempCnt = 1;
  }
  maxCosB[b[n - 1]] = max(maxCosB[b[n - 1]], tempCnt);

  ll ans = 0;
  for (auto &&i : maxCosA)
  {
    ll temp = i.second + maxCosB[i.first];
    ans = max(ans, temp);
  }

  for (auto &&i : maxCosB)
  {
    ll temp = i.second + maxCosA[i.first];
    ans = max(ans, temp);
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