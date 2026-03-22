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

          int ans=INT_MAX;

          int x1=abs(a-a)+abs(a-b)+abs(a-c);
          ans=min(ans,x1);
          int x2=abs(b-a)+abs(b-b)+abs(b-c);
          ans=min(ans,x2);
          int x3=abs(c-a)+abs(c-b)+abs(c-c);
          ans=min(ans,x3);

          cout<<ans<<endl;
     }
}