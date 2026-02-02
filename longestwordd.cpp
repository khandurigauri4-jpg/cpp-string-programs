// print longest word in a sentence
#include <iostream>
#include <string>
using namespace std;
int main() {
  string str;
  cout << "enter the string \n";
  getline(cin , str);
  str = str + " ";
int l = str.length();
int l1 = 0;
int max = 0;
char ch;
string longest;
string word = "";
for(int i = 0; i<l; i++)
{
    ch = str[i];
    if(ch==' '|| ch == '\n' )
    {
        l1 = word.length();
        if(l1 > max)
        {
            max = l1;
            longest = word;
        }
        word = "";
    }
    else
    word += ch;
}
cout << "longest word in the string is = " << longest;
return 0;
}














