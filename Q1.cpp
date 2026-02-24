// Write a program to input n number on command line argument and calculate maximum of them

#include <iostream>
#include <limits.h>
using namespace std;
int main()
{
  cout << "Enter the number you want for taking input\n";
  int n, res = INT_MIN, input;
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cout << "Enter the number";
    cin >> input;
    res = max(res, input);
  }
  cout << "Your maximum number is " << res;
  return 0;
}