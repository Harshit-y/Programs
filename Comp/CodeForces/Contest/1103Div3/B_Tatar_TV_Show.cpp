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
  ll n, k;
  cin >> n >> k;
  string s;
  cin >> s;
  for (int i = 0; i < n; i++)
  {
    // cout << i << ' ' << s[i] << '\n';
    if (s[i] == '0')
      continue;
    if ((i + k >= n))
    {
      cout << "NO\n";
      return;
    }
    s[i] = '0';
    s[i + k] = (s[i + k] == '0') ? '1' : '0';
  }
  for (auto &&i : s)
  {
    if (i == '1')
    {
      cout << "NO\n";
      return;
    }
  }
  cout << "YES\n";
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