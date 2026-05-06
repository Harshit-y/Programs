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
    int n;
    unordered_map <int, int> ump;
    int ans = 0;

    cin >> n;
    
    for (int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        ump[temp] += 1;
    }
    
    for (auto &&i : ump)
    {
        if (i.second % i.first == 0)
        {
            ans += i.second;
        }
        
    }
    
    cout << ans << '\n';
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