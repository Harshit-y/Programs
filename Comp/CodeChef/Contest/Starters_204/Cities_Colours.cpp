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

void solve() {
    ll n, k;
    cin >> n >> k;

    vector<ll> w(n), c(n);
    for (ll i = 0; i < n; i++) cin >> w[i];
    for (ll i = 0; i < n; i++) cin >> c[i];

    ll coins = 0;
    ll i = 0;

    while (i < n - 1) {
        if (c[i] == c[i + 1]) {
            // Same color → collect next city
            coins += w[i + 1];
            i++;
        } else {
            // Different color → process the entire next segment in one go
            ll temp = 0;
            ll j = i + 1;
            while (j < n && c[j] == c[i + 1]) {
                temp += w[j];
                j++;
            }

            if (temp >= k) {
                coins += (temp - k);
                i = j - 1;   // jump to the end of this processed block
            } else {
                coins -= w[i + 1];
                i++;
            }
        }
    }

    cout << coins << '\n';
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