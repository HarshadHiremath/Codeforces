// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int leg;
          cin>>leg;

          if(leg==2)
          {
               cout<<1<<endl;
          }
          else
          {
               int ans=leg/4;
               if(leg%4!=0)
               {
                    ans++;
               }
               cout<<ans<<endl;
          }
     }
}