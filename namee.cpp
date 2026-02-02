// print initials of first and middle name and full last name
#include <iostream>
#include <string>
using namespace std;
int main() {
  string str;
  cout << "enter the string \n";
  getline(cin , str);
  str = str + " ";
int l = str.length();
int space_count = 0;
int current_space = 0;
int i;
char ch;
string word = "";
for(i=0; i<l; i++)         // counting total number of spaces
{
    ch = str[i];
    if(str[i] == ' ')
    space_count++;
}

for(i=0; i<l; i++)
{
    ch = str[i];
    if(ch== ' ' || ch == '\n')
    {
        current_space++;
        if(current_space < space_count)
        {
            cout << word[0] << ".";
        }
        else
        cout << word;
        word = "";
    }
    else
    {
        word += ch;
    }
}
return 0;
}
















