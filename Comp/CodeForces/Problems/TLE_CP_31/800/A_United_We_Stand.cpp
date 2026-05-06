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
  vector<ll> b, c;

  for (auto &&i : a)
  {
    cin >> i;
  }

  vector<ll> cpyA = a;

  sort(a.begin(), a.end());

  ll t = a[0];

  for (auto &&i : a)
  {
    if (i == t)
    {
      b.push_back(i);
    }
    else
    {
      c.push_back(i);
    }
  }

  if (b.size() == 0 || c.size() == 0)
  {
    cout << -1 << '\n';
    return;
  }

  cout << b.size() << ' ' << c.size() << '\n';
  for (auto &&i : b)
  {
    cout << i << ' ';
  }

  cout << '\n';
  for (auto &&i : c)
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