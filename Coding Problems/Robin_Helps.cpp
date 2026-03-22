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

          vector<int> gold(n);
          for(int i=0;i<n;i++)
               cin>>gold[i];

          int robin=0,count=0;

          for (int i = 0; i < n; i++)
          {
               if(gold[i]>=k)
               {
                    robin+=gold[i];
                    gold[i]=0;
               }
               else if(gold[i]==0)
               {
                    if(robin>0)
                    {
                         count++;
                         robin--;
                    }
                    gold[i]=1;
               }
          }
          cout<<count<<endl;
          
     }
}