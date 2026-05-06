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
  ll nb, ns, nc;
  cin >> nb >> ns >> nc;
  ll pb, ps, pc;
  cin >> pb >> ps >> pc;
  ll roubles;
  cin >> roubles;

  ll recB = 0, recS = 0, recC = 0;
  for (auto &&i : s)
  {
    if (i == 'B')
      recB++;
    else if (i == 'S')
      recS++;
    else
      recC++;
  }

  ll l = 0, r = (ll)1e15;

  while (l + 1 < r)
  {
    ll mid = l + (r - l) / 2;
    if ([=]()
        {
      ll needB = (mid * recB - nb > 0) ? mid * recB - nb : 0;
      ll needC = (mid * recC - nc > 0) ? mid * recC - nc : 0;
      ll needS = (mid * recS - ns > 0) ? mid * recS - ns : 0;

      ll needMoney = needB * pb + needS * ps + needC * pc;

      if(needMoney <= roubles) return true;

      return false; }())
      l = mid;
    else
      r = mid;
  }
  cout << l << '\n';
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