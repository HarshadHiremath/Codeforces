// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int n,s,m;
          cin>>n>>s>>m;
          m++;
          vector<int> day(m,0);

          for(int i=0;i<n;i++)
          {
               int x,y;
               cin>>x>>y;
               for(int j=x;j<=y;j++)
               {
                    day[j]=1;
               }
          }
          int flag=0,maxi=0;
          for (int i = 0; i < m; i++)
          {
               if(day[i]==0)
               {
                    flag++;
               }
               else{
                    maxi=max(maxi,flag);
                    flag=0;
               }

          }

          if(maxi>=s)
               cout<<"YES"<<endl;
          else
               cout<<"NO"<<endl;
          
     }
}