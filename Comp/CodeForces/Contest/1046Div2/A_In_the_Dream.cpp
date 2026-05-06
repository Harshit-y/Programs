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


void solve() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int m = c - a;
    int n = d - b;

    if ((max(a,b) - 2*min(a,b)) < 3 && (max(n,m) - 2*min(n,m)) < 3)
    {
        cout << "YES" << '\n';
    }else
    {
        cout << "NO" << '\n';
    }
}

int main() {
  ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int t = 1;
  cin >> t;
  while(t--) {
    solve();
  }
  return 0;
}

// int mpow(int base, int exp) {
//   base %= MOD;
//   int result = 1;
//   while (exp > 0) {
//     if (exp & 1) result = ((ll)result * base) % MOD;
//     base = ((ll)base * base) % MOD;
//     exp >>= 1;
//   }
//   return result;
// }