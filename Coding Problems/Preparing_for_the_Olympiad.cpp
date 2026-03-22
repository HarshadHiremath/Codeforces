// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int n;
          cin>>n;

          vector<int> a(n);
          vector<int> b(n);

          for(int i=0;i<n;i++)
          {
               cin>>a[i];
          }

          for(int i=0;i<n;i++)
          {
               cin>>b[i];
          }

          int apoint=0,bpoint=0;

          for (int i = 0; i < n-1; i++)
          {
               if(a[i]>=b[i+1])
               {
                    apoint+=a[i];
                    bpoint+=b[i+1];
               }
          }
          apoint+=a[n-1];
          int ans=apoint-bpoint;
          cout<<ans<<endl;
          
     }
}