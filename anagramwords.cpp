// anagram strings
#include <iostream>
#include <string>
using namespace std;
string sort(string s);
int main() {
  string str1 , str2;
  cout << "enter first string \n";
  cin >> str1;
  cout << "enter second string \n";
  cin >> str2;
  int l1 , l2;
  l1 = str1.length();
  l2 = str2.length();
  if(l1 != l2)
  cout << "strings are not anagram \n";
  string s1 = sort(str1);
  string s2 = sort(str1);
if( s1 == s2 )
cout << "strings are anagram";
else
cout << "strings are not anagram";
return 0;
}
string sort(string s)
{
    int n = s.length();
    int t;
    for(int i=0 ; i<n-1; i++)
    {
        for(int j = i+1; j<n; j++)
        {
            if(s[i] > s[j])
            {
                t = s[i];
                s[i] = s[j];
                s[j] = t;
            }
        }
    }
    return s;
}


















