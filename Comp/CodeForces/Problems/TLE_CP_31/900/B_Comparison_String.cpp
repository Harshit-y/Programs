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

  ll cntLess = 0, cntGrtr = 0;

  ll tempLess = 0, tempGrtr = 0;

  for (ll i = 0; i < n - 1; i++)
  {
    if (s[i] == '<' && s[i + 1] == '<')
    {
      tempLess++;
    }
    else if (s[i] == '>' && s[i + 1] == '>')
    {
      tempGrtr++;
    }
    else if (s[i] == '>' && s[i + 1] == '<')
    {
      cntGrtr = max(cntGrtr, tempGrtr + 1LL);
      tempGrtr = 0;
    }
    else if (s[i] == '<' && s[i + 1] == '>')
    {
      cntLess = max(cntLess, tempLess + 1LL);
      tempLess = 0;
    }
  }

  if (s[n - 1] == '>')
  {
    cntGrtr = max(cntGrtr, tempGrtr + 1);
  }
  else
  {
    cntLess = max(cntLess, tempLess + 1);
  }

  cout << max(cntGrtr, cntLess) + 1LL << '\n';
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