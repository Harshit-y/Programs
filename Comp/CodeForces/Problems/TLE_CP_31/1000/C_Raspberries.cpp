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
  ll n, k;
  cin >> n >> k;
  vector<ll> a(n);
  ll ans = LLONG_MAX;
  ll odd = 0, even = 0;
  for (auto &&i : a)
  {
    cin >> i;
    ans = min(ans, ((i + k - 1) / k) * k - i);
    if (i & 1)
      odd++;
    else
      even++;
  }

  if (k == 4)
  {
    if (even >= 2)
    {
      ans = min(ans, 0LL);
    }
    else if (odd >= 1 && even == 1)
    {
      ans = min(ans, 1LL);
    }
    else if (odd >= 2)
    {
      ans = min(ans, 2LL);
    }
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