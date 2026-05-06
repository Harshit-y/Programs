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
  ll n, x;
  cin >> n >> x;
  vector<vector<ll>> abcd(n, vector<ll>(4, 0));

  ll sub = 0;

  for (auto &&i : abcd)
  {
    cin >> i[0] >> i[1] >> i[2];
    i[3] = (i[0] * i[1]) - i[2];
    sub += i[0] * (i[1] - 1);
  }

  x -= sub;
  if (x < 1)
  {
    cout << 0 << '\n';
    return;
  }

  sort(abcd.begin(), abcd.end(), [](auto &&a, auto &&b)
       { return a[3] > b[3]; });

  if (abcd[0][3] < 1)
  {
    cout << -1 << '\n';
    return;
  }

  ll ans = 0;

  ans = ceil((double)x / abcd[0][3]);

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