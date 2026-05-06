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
const int MOD = 1e9+7;

#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("03,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)

//=======================

void solve()
{
    ll a, b;
    ll x, y;
    cin >> a >> b;

    if (a < b)
    {
        swap(a,b);
    }

    x = (2*a - b)%3;
    debug(x);
    y = (2*b - a)%3;
    debug(y);

    if (x == 0 && y == 0 && 2*a - b >= 0 && 2*b - a >= 0)
    {
        cout << "YES" << '\n';
    }else
    {
        cout << "NO" << '\n';
    }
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

/* int mpow(int base, int exp) {
  base %= MOD;
  int result = 1;
  while (exp > 0) {
    if (exp & 1) result = ((ll)result * base) % MOD;
    base = ((ll)base * base) % MOD;
    exp >>= 1;
  }
  return result;
} */