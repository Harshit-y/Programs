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

  ll maxNum = 0;
  ll maxInd = 0;

  ll firsNotinPlace = 0;

  bool firstfnd = false;

  for (ll i = 0; i < n; i++)
  {
    cin >> a[i];
    if ((a[i] != n - i || firstfnd) && a[i] > maxNum)
    {
      maxNum = a[i];
      maxInd = i;
      // debug(maxNum) debug(maxInd)
    }
    if (a[i] != n - i && firstfnd == false)
    {
      firsNotinPlace = i;
      firstfnd = true;
      // debug(firsNotinPlace)
    }
  }

  reverse(a.begin() + firsNotinPlace, a.begin() + maxInd + 1);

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