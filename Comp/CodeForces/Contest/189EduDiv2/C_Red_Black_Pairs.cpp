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

ll cntChange(const string &x1, const string &x2, ll indx, const ll &n)
{
  ll ans = 0;
  for (ll i = indx; i < n - 1; i += 2)
  {
    if (x1[i] != x1[i + 1])
      ans++;
    if (x2[i] != x2[i + 1])
      ans++;
  }
  return ans;
}

void solve()
{
  ll n;
  cin >> n;
  string x1;
  cin >> x1;
  string x2;
  cin >> x2;
  ll ans1 = 0, ans2 = 0;
  ans1 += cntChange(x1, x2, 0, n);
  ans2 += cntChange(x1, x2, 1, n);
  if (n & 1)
  {
    if (x1[n - 1] != x2[n - 1])
      ans1++;
    if (x1[0] != x2[0])
      ans2++;
  }
  else
  {
    if (x1[n - 1] != x2[n - 1])
      ans2++;
    if (x1[0] != x2[0])
      ans2++;
  }
  cout << min(ans1, ans2) << '\n';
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