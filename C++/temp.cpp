#include <iostream>
using namespace std;

int main(int argc, char *argv[])
{
  cout << "Number of arguments: " << argc << endl;
  cout << "First argument: " << argv[0] << endl;

  if (argc > 1)
  {
    cout << "Second argument: " << argv[1] << endl;
  }

  return 0;
}