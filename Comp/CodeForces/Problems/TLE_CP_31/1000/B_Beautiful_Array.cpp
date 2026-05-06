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
  ll n, k, b, s;
  cin >> n >> k >> b >> s;
  ll prod = b * k;
  ll dif = s - prod;
  ll avail = n * (k - 1);

  if (dif > avail || dif < 0)
  {
    cout << -1 << '\n';
    return;
  }

  vector<ll> arr(n);
  ll need = (k - 1) ? dif / (k - 1) : 0;
  ll rem = (k - 1) ? dif % (k - 1) : 0;

  arr[n - 1] = prod + rem;
  if (need > 0 && rem == 0)
  {
    arr[n - 1] += k - 1;
    need--;
  }

  ll j = n - 2;

  while (j >= 0 && need > 0)
  {
    arr[j--] = k - 1;
    need--;
  }

  for (auto &&i : arr)
  {
    cout << i << ' ';
  }
  cout << '\n';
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