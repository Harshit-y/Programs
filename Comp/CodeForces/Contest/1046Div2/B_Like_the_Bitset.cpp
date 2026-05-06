#include <bits/stdc++.h>
#ifndef ONLINE_JUDGE
#define debug(x) cout << #x << " " << x << '\n';
#else
#define debug(x)
#endif
using namespace std;
#define ll long long
// int mpow(int base, int exp);
// //=======================
// const int MOD = 1'000'000'007;

void solve()
{
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    int curr = 0;
    bool check = true;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            ++curr;
        }
        else
        {
            if (curr >= k)
            {
                check = false;
            }
            curr = 0;
        }
    }
    if (curr >= k)
    {
        check = false;
    }

    if (!check)
    {
        cout << "NO" << '\n';
        return;
    }

    cout << "YES" << '\n';

    vector<int> arr(n);
    int val = 1;

    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            arr[i] = val++;
        }
    }

    for (int i = 0; i < n; i++)
    {
        if (s[i] == '0')
        {
            arr[i] = val++;
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ' ';
    }
    cout << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--)
    {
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