// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int a,b,c;
          cin>>a>>b>>c;

          for(int i=0;i<5;i++)
          {
               if(a<=b && a<=c)
               {
                    a++;
               }else if(b<=a && b<=c)
               {
                    b++;
               }
               else
               {
                    c++;
               }
          }
          int ans=a*b*c;
          cout<<ans<<endl;
     }
}