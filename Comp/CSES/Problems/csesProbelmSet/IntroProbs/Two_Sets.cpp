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

unordered_set <ll> s1;
unordered_set <ll> s2;

void createSets(unordered_set <ll>& s1, unordered_set <ll>& s2, int n){
    for (ll i = 1; i <= n; i++)
    {
        if (((i & 1) && (i <= n/2)) || (!(i & 1) && (i > n/2)))
        {
            s1.insert(i);
        }else
        {
            s2.insert(i);
        }
    }
    
}

void solve()
{
    ll n;
    cin >> n;

    if (n%4 == 1 || n%4 == 2)
    {
        cout << "NO" << '\n';
        return;
    }
    
    if (n%4 == 3)
    {
        ++n;
        createSets(s1, s2, n);
        if (s1.count(n))
        {
            s1.erase(n);
            s1.insert(n/2);
            s2.erase(n/2);
        }else
        {
            s2.erase(n);
            s2.insert(n/2);
            s1.erase(n/2);
        }
    }else if (n%4 == 0)
    {
        createSets(s1, s2, n);
    }
    
    
    ll sizeS1 = s1.size();
    ll sizeS2 = s2.size();
    cout << "YES" << '\n';
    cout << sizeS1 << '\n';
    
    for (auto &&t : s1)
    {
        cout << t << ' ';
    }
    cout << '\n';

    cout << s2.size() << '\n';
    for (auto &&t : s2)
    {
        cout << t << ' ';
    }
    cout << '\n';
    
    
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