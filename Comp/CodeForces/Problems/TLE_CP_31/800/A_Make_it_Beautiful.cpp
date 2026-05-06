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
  {
    cin >> i;
  }

  vector<ll> cpyA = a;

  sort(a.begin(), a.end(), [](auto &x, auto &y)
       { return x > y; });

  if (a[0] == a[1])
  {
    ll i = 2;
    while (i < n && a[i] == a[0])
      i++;
    if (i < n)
    {
      swap(a[1], a[i]);
    }
  }

  ll preSum = 0;

  for (auto &&i : a)
  {
    if (preSum == i)
    {
      cout << "NO\n";
      return;
    }
    preSum += i;
  }
  cout << "YES\n";
  for (auto &&i : a)
  {
    cout << i << ' ';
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