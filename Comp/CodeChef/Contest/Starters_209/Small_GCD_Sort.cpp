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

ll score(ll a, ll b){
    return __gcd(a,b);
}

void solve()
{
    ll n;
    unordered_map<ll, set<ll> > map;
    set<ll> scores;
    cin >> n;
    
    for(ll i = 1; i <= n; i++){
        map[score(i, n)].insert(i);
        scores.insert(score(i,n));
    }
    
    for(auto &&i = scores.rbegin(); i != scores.rend(); i--){
        for(ll j : map[*i]){
            cout << j << ' ';
        }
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