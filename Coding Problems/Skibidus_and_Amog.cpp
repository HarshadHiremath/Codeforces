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
          int n=str.size();
          if(n>=2)
          {
               if(str[n-2]=='u' && str[n-1]=='s')
               {
                    str=str.substr(0,n-2)+'i';
               }
          }
          cout<<str<<endl;
     }
}