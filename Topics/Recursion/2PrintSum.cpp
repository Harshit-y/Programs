// Print sum up to n using recursion

#include <iostream>
using namespace std;

int recSum(int i)
{
  if (i < 2)
    return 1;
  return i * recSum(i - 1);
}

int main()
{
  cout << recSum(0) << '\n';
}