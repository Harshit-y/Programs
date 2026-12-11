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
  ll n;
  cin >> n;
  string s;
  cin >> s;
  int freq[26] = {0};
  int uniq = 0;
  ll ans = 0;
  for (int i = 0; i < n; i++)
  {
    char c = s[i];
    if (freq[c - 'a'] == 0)
    {
      uniq++;
    }
    freq[c - 'a']++;
    ans += uniq;
  }
  cout << ans << '\n';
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