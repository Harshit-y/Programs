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
  ll c, ans = 0;
  while (n--)
  {
    string s;
    cin >> s;
    if (s[0] == 'a' || s[0] == 'b' || s[0] == 'c')
      c = 2;
    else if (s[0] == 'd' || s[0] == 'e' || s[0] == 'f')
      c = 3;
    else if (s[0] == 'g' || s[0] == 'h' || s[0] == 'i')
      c = 4;
    else if (s[0] == 'j' || s[0] == 'k' || s[0] == 'l')
      c = 5;
    else if (s[0] == 'm' || s[0] == 'n' || s[0] == 'o')
      c = 6;
    else if (s[0] == 'p' || s[0] == 'q' || s[0] == 'r' || s[0] == 's')
      c = 7;
    else if (s[0] == 't' || s[0] == 'u' || s[0] == 'v')
      c = 8;
    else if (s[0] == 'w' || s[0] == 'x' || s[0] == 'y' || s[0] == 'z')
      c = 9;
    ans = (ans * 10) + c;
  }
  cout << ans << '\n';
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