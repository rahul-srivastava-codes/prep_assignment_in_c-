// Write a program to calculate grade of student

#include <iostream>
using namespace std;
int main()
{
  cout << "Check the grade you have obtained\n";
  int res, sum = 0;
  for (int i = 1; i <= 5; i++)
  {
    cout << "Enter the subject marks " << i << " : ";
    cin >> res;
    sum += res;
  }
  if (sum >= 90)
  {
    cout << "Your grade is Excellent";
  }
  else if (sum < 90 && sum >= 80)
  {
    cout << "Your grade is A";
  }
  else if (sum < 80 && sum >= 70)
  {
    cout << "Your grade is B";
  }
  else if (sum < 70 && sum >= 60)
  {
    cout << "Your grade is C";
  }
  else
  {
    cout << "Your grade is F";
  }

  return 0;
}
