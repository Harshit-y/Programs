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
  string s;
  cin >> s;
  ll ans;
  ll cnt = 0;

  for (ll i = 0; i < n; i++)
  {
    if (s[i] == '.')
    {
      ll tempCnt = 1;
      ll j = i + 1;
      while (j < n && s[j] == '.')
      {
        j++;
        tempCnt++;
      }

      i = j - 1;
      if (tempCnt > 2)
      {
        cout << 2 << '\n';
        return;
      }
      cnt += tempCnt;
    }
  }

  cout << cnt << '\n';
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