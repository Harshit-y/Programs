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
    ll n;
    vector< pair<ll, pair<ll, ll> > > arr(n, make_pair(0, make_pair(0, 1)));
    
    for(ll i = 0; i < n; i++){
        cin >> arr[i].first;
        arr[i].second.first = i;
    }
    
    // sorting according to value
    sort(arr.begin(), arr.end(), [](const pair<ll, pair<ll, ll>>& a, const pair<ll, pair<ll, ll>>& b){
        return a.first < b.first; 
    });
    
    arr[0].second.second = -1;
    arr[n].second.second = -1;
    
    for(ll i = 1; i < n-1; i++){
        ll a = arr[i-1].first;
        ll b = arr[i].first;
        ll c = arr[i+1].first;
        
        ll left = abs(a-b);
        ll right = abs(b-c);
        
        arr[i].second.second += left/2;
        
        if(right & 1){
            arr[i].second.second += right/2 + 1;
        }else {
            arr[i].second.second += right/2;
        }
    }
    
    // original sort
    sort(arr.begin(), arr.end(), [](const pair<ll, pair<ll, ll>>& a, const pair<ll, pair<ll, ll>>& b){
        return a.second.first < b.second.first; 
    });
    
    for(ll i = 0; i < n; i++){
        cout << arr[i].second.second;
        cout << ' ';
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