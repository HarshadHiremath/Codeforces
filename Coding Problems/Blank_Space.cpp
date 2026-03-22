#include <bits/stdc++.h>
using namespace std;
int main()
{
     int t;
     cin >> t;
     while (t--)
     {
          int n;
          cin >> n;
          int ans=0; 
          int count =0;
          for (int i = 0; i < n; i++)
          {
               int k;
               cin>>k;
               if(k==0)
               {
                    count++;
               }
               else
               {
                    ans=max(ans,count);
                    count=0;
               }
          }
          ans=max(ans,count);
          cout<<ans<<endl;
     }
}