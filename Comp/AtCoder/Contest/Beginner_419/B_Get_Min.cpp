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

vector< int > arr;
int i = 0;

void solve() {
    int q;
    cin >> q;
    if (q == 1)
    {
        int temp;
        cin >> temp;
        arr.push_back(temp);
    }else
    {
        sort(arr.begin(),arr.end(), std::greater<>());
        cout << arr.back() << '\n';
        arr.pop_back();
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