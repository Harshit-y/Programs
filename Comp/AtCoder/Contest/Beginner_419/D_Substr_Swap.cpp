#include<bits/stdc++.h>
#ifndef ONLINE_JUDGE
  #define debug(x) cout << #x <<" "<< x <<'\n';
#else
  #define debug(x)
#endif
using namespace std;
#define ll long long
int mpow(int base, int exp); 
//=======================
const int MOD = 1'000'000'007;

void swap_parts(string& s, string& t, int l, int r){
    for (int i = l-1; i <= r - 1; i++)
    {
        swap(s[i], t[i]);
    }
    
}

void solve() {
    int n, swaps;
    cin >> n >> swaps;
    string s , t;
    cin >> s >> t;

    while (swaps--)
    {
        int l, r;
        cin >> l >> r;
        swap_parts( s, t, l, r);
    }
    cout << s;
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

int mpow(int base, int exp) {
  base %= MOD;
  int result = 1;
  while (exp > 0) {
    if (exp & 1) result = ((ll)result * base) % MOD;
    base = ((ll)base * base) % MOD;
    exp >>= 1;
  }
  return result;
}