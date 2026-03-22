// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          long long x,y,k;
          cin>>x>>y>>k;

          x=x+k;
          for (int i = 0; i < k; i++)
          {
               x=x/y;
          }
          cout<<x<<endl;
     }
}