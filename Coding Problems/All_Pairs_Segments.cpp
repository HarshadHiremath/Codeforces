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
          vector<int> nn(n);
          vector<int> kk(k);
          for(int i=0;i<n;i++)
          {
               cin>>nn[i];
          }
          for(int i=0;i<k;i++)
          {
               cin>>kk[i];
          }

          unordered_map<int,int> mp;
          for(int i=0;i<n;i++)
          {
               int next=n-i;
               int result=(next*i)+next-1;
               mp[result]++;
               // cout<<":"<<next<<":";
          }

          for(int i=0;i<k;i++)
          {
               if(mp.find(kk[i]) != mp.end())
               {
                    cout<<nn[mp[kk[i]-1]]<<" ";
               }
               else
               {
                    cout<<0<<" ";
               }
          }

          cout<<endl;
          
     }
}