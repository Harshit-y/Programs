#include <bits/stdc++.h>
#ifndef ONLINE_JUDGE
#define debug(x) cout << #x << " " << x << '\n';
#else
#define debug(x)
#endif
using namespace std;
#define ll long long

const ll MOD = 1'000'000'007LL;
ll add(ll a, ll b, ll m = MOD) { return ((a % m) + (b % m) + m) % m; }
ll sub(ll a, ll b, ll m = MOD) { return ((a % m) - (b % m) + m) % m; }
ll mul(ll a, ll b, ll m = MOD) { return ((a % m) * (b % m)) % m; }
ll mpow(ll a, ll e, ll m = MOD);
ll inv(ll a, ll m = MOD) { return mpow(a, m - 2, m); }

//=======================

#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)

//=======================

void solve()
{
  ll n;
  cin >> n;
  string a, b;
  cin >> a >> b;
  ll sumA1 = 0, sumA2 = 0;
  ll sumB1 = 0, sumB2 = 0;

  string A1, A2;
  string B1, B2;

  for (int i = 0; i < n; i++)
  {
    if (i & 1)
    {
      sumA1 += a[i] - '0';
      sumB1 += b[i] - '0';

      A1.push_back(a[i]);
      B1.push_back(b[i]);
    }
    else
    {
      sumA2 += a[i] - '0';
      sumB2 += b[i] - '0';

      A2.push_back(a[i]);
      B2.push_back(b[i]);
    }
  }

  if (sumA1 != sumB1 || sumA2 != sumB2)
  {
    cout << -1 << '\n';
    return;
  }

  int ans = 0;
  int i = 0, j = 0;
  while (i < A1.size() && j < A1.size())
  {
    if (A1[i] == B1[j])
    {
      i++;
      j++;
      continue;
    }
    if (A1[i] == '1')
    {
      while (j < A1.size() && B1[j] != '1')
        j++;
      ans += abs(i - j);
    }

    if (B1[j] == '1')
    {
      while (i < A1.size() && A1[i] != '1')
        i++;
      ans += abs(i - j);
    }

    i++;
    j++;
  }

  i = 0;
  j = 0;

  while (i < A2.size() && j < A2.size())
  {
    if (A2[i] == B2[j])
    {
      i++;
      j++;
      continue;
    }
    if (A2[i] == '1')
    {
      while (j < A2.size() && B2[j] != '1')
        j++;
      ans += abs(i - j);
    }

    if (B2[j] == '1')
    {
      while (i < A2.size() && A2[i] != '1')
        i++;
      ans += abs(i - j);
    }

    i++;
    j++;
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

ll mpow(ll a, ll e, ll m)
{
  a %= m;
  ll r = 1;
  while (e)
  {
    if (e & 1)
      r = mul(r, a, m);
    a = mul(a, a, m);
    e >>= 1;
  }
  return r;
}