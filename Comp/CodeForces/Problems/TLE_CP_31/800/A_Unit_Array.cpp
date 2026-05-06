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
  vector<ll> a(n);
  ll cntPos = 0, cntNeg = 0;
  for (auto &&i : a)
  {
    cin >> i;
    if (i == 1)
      cntPos++;
    else
      cntNeg++;
  }

  ll dif = cntPos - cntNeg;

  bool probOne = false, probTwo = false;

  if (dif >= 0)
    probOne = true;
  if (!(cntNeg & 1))
    probTwo = true;

  ll ans = 0;

  if (probTwo && !probOne)
  {
    ans = abs(dif) & 1 ? abs(dif) / 2 + 1 : abs(dif) / 2;
    ans += ans & 1 ? 1 : 0;
  }
  else if (!probTwo && !probOne)
  {
    ans = abs(dif) & 1 ? abs(dif) / 2 + 1 : abs(dif) / 2;
    ans += ans & 1 ? 0 : 1;
  }
  else if (!probTwo && probOne)
  {
    ans = 1;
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