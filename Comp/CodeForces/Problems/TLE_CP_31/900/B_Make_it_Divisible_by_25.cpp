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

string last[] = {"00", "25", "50", "75"};

ll solve(string &s, string &t)
{
  ll i = s.size() - 1, cnt = 0;
  while (i >= 0 && s[i] != t[1])
  {
    i--;
    cnt++;
  }
  if (i < 0)
    return 100;

  i--;

  while (i >= 0 && s[i] != t[0])
  {
    i--;
    cnt++;
  }

  return (i < 0) ? 100 : cnt;
}

int main()
{
  HARSHIT;

  int t = 1;
  cin >> t;
  while (t--)
  {
    string s;
    cin >> s;
    ll ans = 100;
    for (auto &&i : last)
    {
      ans = min(ans, solve(s, i));
    }

    cout << ans << '\n';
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