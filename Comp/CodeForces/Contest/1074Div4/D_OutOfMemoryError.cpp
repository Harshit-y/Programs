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
  ll n, m, h;
  cin >> n >> m >> h;

  vector<ll> a(n);
  vector<ll> cpyA(n);
  vector<ll> last_update(n, -1);

  for (auto &&i : a)
  {
    cin >> i;
  }

  cpyA = a;

  ll last_reset = -1;

  for (int i = 0; i < m; i++)
  {
    ll x, y;
    cin >> x >> y;
    x--;
    if (last_update[x] > last_reset)
    {
      cpyA[x] = cpyA[x] + y;
    }
    else
    {
      cpyA[x] = a[x] + y;
    }
    if (cpyA[x] >= h)
    {
      last_reset = i;
    }
    last_update[x] = i;
  }

  for (int i = 0; i < n; i++)
  {
    if (last_update[i] < last_reset)
    {
      cpyA[i] = a[i];
    }

    cout << a[i] << ' ';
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