#include <iostream>
using namespace std;

int main()
{
  int n;
  int org = n;
  cout << " enter n ";
  cin >> n;

  int original = n;
  int ans = 0;
  while (n != 0)
  {
    ans = ans * 10 + n % 10;
    n = n / 10;
  }

  cout << ans;
  if (ans == original)
  {
    cout << " palindrome ";
  }
  else
  {
    cout << " not palindrome ";
  }
  return 0;
}
