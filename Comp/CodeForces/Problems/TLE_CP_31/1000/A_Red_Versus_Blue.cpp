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
  ll n, r, b;
  cin >> n >> r >> b;
  ll quet = r / (b + 1);
  vector<ll> slotsRed(b + 1);
  for (auto &&i : slotsRed)
    i = quet;
  ll rem = r % (b + 1);
  for (ll i = 0; i < b + 1 && rem > 0; i++)
  {
    slotsRed[i] += 1;
    rem--;
  }

  for (ll j = 0; j < b + 1; j++)
  {
    ll i = slotsRed[j];
    for (ll t = 0; t < i; t++)
    {
      cout << 'R';
    }
    if (j == b)
      break;
    cout << 'B';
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