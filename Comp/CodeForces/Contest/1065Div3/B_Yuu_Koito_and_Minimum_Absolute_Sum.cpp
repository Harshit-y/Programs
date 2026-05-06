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

    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    if (a[0] == a[n - 1] || a[0] == -1 || a[n - 1] == -1)
    {
        cout << 0 << '\n';
        if(a[0] == a[n-1] && a[0] == -1){
            a[0] = 0; a[n-1] = 0;
        }else if(a[0] != a[n-1]){
            if(a[0] == -1) a[0] = a[n-1];
            else a[n-1] = a[0];
        }
    }else {
        cout << abs(a[n-1] - a[0]) << '\n';
    }

    for (ll i = 0; i < n; i++)
    {
        if(a[i] == -1) cout << 0 << ' ';
        else cout << a[i] << ' ';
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