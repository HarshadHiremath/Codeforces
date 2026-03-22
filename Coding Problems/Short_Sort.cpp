#include <bits/stdc++.h>
using namespace std;
int main()
{
     int t;
     cin >> t;
     while (t--)
     {
          string str;
          cin >> str;

          char a = str[0];
          char b = str[1];
          char c = str[2];

          if (a == 'a' && b == 'b' && c == 'c')
               cout<<"YES"<<endl;
     
          else 
          {
               swap(a,b);
               if (a == 'a' && b == 'b' && c == 'c')
                    cout<<"YES"<<endl;
               
               swap(b,c);
               if (a == 'a' && b == 'b' && c == 'c')
                    cout<<"YES"<<endl;
               
               else
                    cout<<"NO"<<endl;

          }
     }
}