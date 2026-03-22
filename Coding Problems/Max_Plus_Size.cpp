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
          vector<int> v(n);
          for(int i=0;i<n;i++)
          {
               cin>>v[i];
          }
          
          int maxi1=0,maxi2=0;
          int count1=0,count2=0;

          for(int i=0;i<n;i++)
          {
               if(i%2==0)//even
               {
                    maxi1=max(maxi1,v[i]);
                    count1++;
               }
               else
               {
                    maxi2=max(maxi2,v[i]);
                    count2++;
               }
          }

          int result1=maxi1+count1;
          int result2=maxi2+count2;

          int ans=max(result1,result2);
          cout<<ans<<endl;
     }
}

