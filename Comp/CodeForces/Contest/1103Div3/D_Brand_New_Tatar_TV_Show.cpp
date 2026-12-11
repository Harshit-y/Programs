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
  ll n, k;
  cin >> n >> k;
  ll freq[(ll)2e5 + 10] = {0};
  vector<ll> a(n);
  for (auto &&i : a)
  {
    cin >> i;
    freq[i]++;
  }
  sort(a.begin(), a.end());

  vector<ll> selected;
  ll totalMoves = 0, x = a[0];

  int i;
  for (i = 0; i < n; i++)
  {
    if (a[i] - x >= 0 && a[i] - x <= k)
    {
      totalMoves += freq[a[i]];
      x = a[i];
      selected.push_back(a[i]);
    }
    else
      break;
    while (i < n - 1 && a[i] == a[i + 1])
      i++;
  }

  if (totalMoves % 2 == 0)
  {
    cout << "YES\n";
    return;
  }

  for (int j = 0; j < selected.size() - 1; j++)
  {
    totalMoves -= freq[selected[j]];
    if (totalMoves % 2 == 0)
    {
      cout << "YES\n";
      return;
    }
  }

  while (i < n)
  {
    if (freq[i] % 2 == 0)
    {
      cout << "YES\n";
      return;
    }
    while (i < n - 1 && a[i] == a[i + 1])
      i++;
    i++;
  }

  cout << "NO\n";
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