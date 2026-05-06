// Print Name n times using recursion

#include <iostream>
using namespace std;

void printName(int i, const int &n)
{
  if (i <= 0)
    return;
  cout << i << '\n';
  printName(i - 1, n);
  cout << i << '\n';
}

int main()
{
  printName(4, 0);
}