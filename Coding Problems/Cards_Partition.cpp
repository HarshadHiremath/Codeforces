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
          int sum=0;
          for(int i=0;i<n;i++)
          {
               int temp;
               cin>>temp;
               sum+=temp;
          }
          int ans=sum/n;
          cout<<ans<<endl;
     }
}