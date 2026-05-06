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
    string originalStr;
    cin >> originalStr;

    vector<ll> freq(26);

    for (auto &&c : originalStr)
    {
        freq[c - 65]++;
    }

    int nOdds = 0;
    ll sizeStr = originalStr.size();
    char lastOdd;

    for (int i = 0; i < 26; i++)
    {
        if (freq[i] & 1)
        {
            nOdds++;
            lastOdd = char(i + 65);
        }
        
    }

    string output(sizeStr,' ');
    if ((sizeStr & 1) && nOdds == 1)
    {
        output[sizeStr/2] = lastOdd;
        freq[lastOdd - 65]--;

        for (ll i = 0, j = 0; i < 26; i++)
        {
            while (freq[i])
            {
                output[j] = char(i + 65);
                output[sizeStr - j - 1] = char(i + 65);
                j++;
                freq[i]-=2;
            }
            
        }
        cout << output;
        
    }else if (!(sizeStr & 1) && nOdds == 0)
    {
        for (ll i = 0, j = 0; i < 26; i++)
        {
            while (freq[i])
            {
                output[j] = char(i + 65);
                output[sizeStr - j - 1] = char(i + 65);
                j++;
                freq[i]-=2;
            }
            
        }
        cout << output;
    }else
    {
        cout << "NO SOLUTION";
    }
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