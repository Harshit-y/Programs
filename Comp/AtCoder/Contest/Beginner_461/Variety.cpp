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
  ll n, k, m;
  cin >> n >> k >> m;
  ll ans = 0;
  set<ll> taken;
  ll cnt = 0;

  vector<pair<ll, ll>> gems(n);
  for (auto &&i : gems)
  {
    cin >> i.first >> i.second;
  }

  sort(gems.begin(), gems.end(), [](auto x, auto y)
       { return x.second > y.second; });

  for (int i = 0; i < n && cnt < m; i++)
  {
    if (taken.find(gems[i].first) != taken.end())
      continue;
    ans += gems[i].second;
    taken.insert(gems[i].first);
    // cout << gems[i].first << ' ' << gems[i].second << '\n';
    gems[i].second = -1;
    cnt++;
  }

  for (int i = 0; i < n && cnt < k; i++)
  {
    if (gems[i].second == -1)
      continue;
    ans += gems[i].second;
    // cout << gems[i].first << ' ' << gems[i].second << '\n';
    cnt++;
  }

  cout << ans << '\n';
}

int main()
{
  HARSHIT;

  int t = 1;
  // cin >> t;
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