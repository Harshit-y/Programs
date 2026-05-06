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
  string s;
  cin >> s;
  ll cnt0 = 0, cnt1 = 0;
  for (auto &&i : s)
  {
    if (i == '0')
      cnt0++;
    else
      cnt1++;
  }
  ll t = 0;
  for (auto &&i : s)
  {
    if (i == '0')
    {
      cnt1--;
      t++;
    }
    else
    {
      cnt0--;
      t++;
    }
    if (cnt0 < 0 || cnt1 < 0)
    {
      cout << s.size() - t + 1 << '\n';
      return;
    }
  }

  cout << s.size() - t << '\n';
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