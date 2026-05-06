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
  ll a, b, c;
  cin >> a >> b >> c;

  ll new_a = b - (c - b);
  if (new_a >= a && new_a % a == 0 && new_a != 0)
  {
    cout << "YES\n";
    return;
  }

  ll new_b = a + (c - a) / 2;
  if (new_b >= b && new_b % b == 0 && (c - a) % 2 == 0 && new_b != 0)
  {
    cout << "YES\n";
    return;
  }

  ll new_c = b + (b - a);
  if (new_c >= c && new_c % c == 0 && new_c != 0)
  {
    cout << "YES\n";
    return;
  }

  cout << "NO\n";
  return;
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