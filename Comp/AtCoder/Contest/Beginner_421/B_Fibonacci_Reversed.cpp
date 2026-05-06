#include<bits/stdc++.h>
#ifndef ONLINE_JUDGE
  #define debug(x) cout << #x <<" "<< x <<'\n';
#else
  #define debug(x)
#endif
using namespace std;
#define ll long long
// int mpow(int base, int exp); 
// //=======================
// const int MOD = 1'000'000'007;

ll reverse(ll a){
    ll ans = 0;
    while(a != 0){
        ans = (ans * 10) + a%10;
        a /= 10;
    }
    return ans;
}

void solve() {
    ll a, b;
    cin >> a >> b;

    for (int i = 0; i < 8; i++)
    {
        ll temp = reverse(a+b);
        a = b;
        b = temp;
        debug(a);
        debug (b);
    }

    cout << b;
    
}

int main() {
  ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int t = 1;
//   cin >> t;
  while(t--) {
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