// palindrome string
#include <iostream>
#include <string>
using namespace std;
int main() {
  string s;
  cout << "enter a string \n";
  cin >> s;
  string rev = "";
  int l = s.length();
  int i;
  for(i = l-1; i>=0 ; i--)
  {
      rev = rev + s[i];
  }
if(rev == s)
cout << "palindrome string";
else
cout << "not palindrome ";
return 0;
}


















