// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int n,k;
          cin>>n>>k;

          int leave=n-k;
          long data=0;
          
          int a=(leave*(leave+1))/2;

          int b=(n*(n+1))/2;

          data = b-a;
          if(data&1) cout<<"NO"<<endl;
          else cout<<"YES"<<endl;
     }
}