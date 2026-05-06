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
  ll a, b, c, m;
  cin >> a >> b >> c >> m;

  ll lcmAB = lcm(a, b);
  ll lcmBC = lcm(b, c);
  ll lcmAC = lcm(a, c);
  ll lcmABC = lcm(lcmAB, c);

  ll dayAB = m / lcmAB;
  ll dayBC = m / lcmBC;
  ll dayAC = m / lcmAC;
  ll dayABC = m / lcmABC;

  ll dayA = m / a;
  ll dayB = m / b;
  ll dayC = m / c;

  ll waterA = (dayABC * 2) + ((dayAB - dayABC) * 3) + ((dayAC - dayABC) * 3) + (dayA - (dayAC + dayAB) + dayABC) * 6;
  ll waterB = (dayABC * 2) + ((dayAB - dayABC) * 3) + ((dayBC - dayABC) * 3) + (dayB - (dayAB + dayBC) + dayABC) * 6;
  ll waterC = (dayABC * 2) + ((dayAC - dayABC) * 3) + ((dayBC - dayABC) * 3) + (dayC - (dayAC + dayBC) + dayABC) * 6;

  cout << waterA << ' ' << waterB << ' ' << waterC << '\n';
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