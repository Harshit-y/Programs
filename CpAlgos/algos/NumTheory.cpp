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
const int MOD = 1e9 + 7;

#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define HARSHIT ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)

//=======================

// O(sqrt(N)) + O(1)
ll numberOfDivisors(ll n)
{
  ll ans = 1;

  for (ll i = 2; i * i <= n; i++)
  {
    if (n % i == 0)
    {
      ll cnt = 0;
      while (n % i == 0)
      {
        n /= i;
        cnt++;
      }
      ans *= (cnt + 1);
    }
  }

  if (n > 1)
    ans *= 2;

  return ans;
}

// O(sqrt(N)) + O(sqrt(N))
vector<ll> getDivisors(ll n)
{
  vector<ll> small, large;

  for (ll i = 1; i * i <= n; i++)
  {
    if (n % i == 0)
    {
      small.push_back(i);

      if (i != n / i)
        large.push_back(n / i);
    }
  }

  reverse(large.begin(), large.end());

  small.insert(small.end(), large.begin(), large.end());

  return small;
}

// O(sqrt(N)) + O(1)
ll sumOfDivisors(ll n)
{
  ll res = 1;

  for (ll i = 2; i * i <= n; i++)
  {
    if (n % i == 0)
    {
      ll sum = 1;
      ll term = 1;

      while (n % i == 0)
      {
        n /= i;
        term *= i;
        sum += term;
      }

      res *= sum;
    }
  }

  if (n > 1)
    res *= (1 + n);

  return res;
}

// O(sqrt(N)) + O(1)
bool isPirme(ll x)
{
  for (ll i = 2; i * i <= x; i++)
  {
    if (x % i == 0)
    {
      return false;
    }
  }
  return x >= 2;
}

// O(N*log(log(N))) + O(N)
vector<bool> sieveOfErato(ll n)
{
  vector<bool> is_prime(n + 1, true);
  is_prime[0] = is_prime[1] = false;
  for (ll i = 2; i * i <= n; i++)
  {
    if (is_prime[i])
    {
      for (ll j = i * i; j <= n; j += i)
      {
        is_prime[j] = false;
      }
    }
  }
  return is_prime;
}

// gcd O(log(min(a,b)))

// O(log(min(a,b))) + O(log(min(a,b))) extended gcd
tuple<int, int, int> gcd(int a, int b)
{
  if (b == 0)
  {
    return {1, 0, a};
  }
  else
  {
    int x, y, g;
    tie(x, y, g) = gcd(b, a % b);
    return {y, x - (a / b) * y, g};
  }
}

void solve()
{
  // vector<bool> ans = sieveOfErato(1e6);
  // for (ll i = 0; i <= 1e6; i++)
  // {
  //   if (ans[i] == true)
  //   {
  //     cout << i << ' ';
  //   }
  // }
  // cout << '\n';

  cout << numberOfDivisors(4900LL) << '\n';
  cout << sumOfDivisors(4900LL) << '\n';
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

/* int mpow(int base, int exp)
{
  base %= MOD;
  int result = 1;
  while (exp > 0)
  {
    if (exp & 1)
      result = ((ll)result * base) % MOD;
    base = ((ll)base * base) % MOD;
    exp >>= 1;
  }
  return result;
} */