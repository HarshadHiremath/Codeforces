// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          string str;
          cin>>str;
          int flag=0;
          for(int i=1;i<str.size();i++)
          {
               if(str[i-1]==str[i])
               {
                    flag=1;
                    break;
               }
          }
          if(flag) cout<<1<<endl;
          else cout<<str.size()<<endl;
     }
}