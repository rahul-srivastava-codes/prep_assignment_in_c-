// Write a program to calculate a Factorial of a number

#include <iostream>
using namespace std;
int main()
{
  cout << "Enter the number whose factorial you want\n";
  int n;
  long res = 1;

  cin >> n;
  while (n != 0)
  {
    res = res * n--;
  }
  cout << res;
  return 0;
}
