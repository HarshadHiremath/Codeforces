#include <bits/stdc++.h>
using namespace std;
int main()
{
      string str;
      cin >> str;
      string ori=str;
      if(islower(str[0]))
            str[0]=_toupper(str[0]);
      else
            str[0]=_tolower(str[0]);
            
      for (int i = 1; i < str.size(); i++)
      {
            if (isupper(str[i]))
            {
                  str[i] = _tolower(str[i]);
            }
            else
            {
                  cout<<ori;
                  return 0;
            }
      }
      cout << str;
}