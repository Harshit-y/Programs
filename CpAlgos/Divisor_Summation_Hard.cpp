#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAX_N = 10000000; // 1e7 instead of 1e8
bitset<MAX_N + 1> is_prime;
vector<int> primes;

void sieveOfErato()
{
  is_prime.set();
  is_prime[0] = is_prime[1] = 0;

  for (ll i = 2; i * i <= MAX_N; i++)
  {
    if (is_prime[i])
    {
      for (ll j = i * i; j <= MAX_N; j += i)
      {
        is_prime[j] = 0;
      }
    }
  }

  // Store primes in vector for faster access
  for (int i = 2; i <= MAX_N; i++)
  {
    if (is_prime[i])
    {
      primes.push_back(i);
    }
  }
}

ll sumOfDivisors(ll n)
{
  ll res = 1;
  ll original_n = n;

  // Trial division with primes up to 1e7
  for (ll p : primes)
  {
    if (p * p > n)
      break;

    if (n % p == 0)
    {
      ll sum = 1;
      ll term = 1;
      while (n % p == 0)
      {
        n /= p;
        term *= p;
        sum += term;
      }
      res *= sum;
    }
  }

  // Handle remaining prime factor
  if (n > 1)
  {
    // n is either:
    // 1. A prime > 1e7, or
    // 2. Product of two primes both > 1e7 (but this won't happen since we check p*p > n)
    res *= (1 + n);
  }

  return res - original_n; // Subtract n to get proper divisors only
}

int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  sieveOfErato();

  int t;
  cin >> t;

  while (t--)
  {
    ll n;
    cin >> n;

    if (n == 1)
    {
      cout << 0 << '\n';
    }
    else
    {
      cout << sumOfDivisors(n) << '\n';
    }
  }

  return 0;
}