// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int n,m;
          cin>>n>>m;
          vector<vector<int>> v;
          for(int i=0;i<n;i++)
          {
               vector<int> v1;
               for (int j = 0; j < m; j++)
               {
                    int temp;
                    cin>>temp;
                    v1.push_back(temp);
               }
               v.push_back(v1);
          }

          for(int i=0;i<v.size()-1;i++)
          {
               swap(v[i],v[i+1]);
          }

          for(int i=0;i<v.size();i++)
          {
               v[i].push_back(*v[i].begin());
               v[i].erase(v[i].begin());
          }

          for(int i=0;i<v.size();i++)
          {
               for(int k:v[i])
               {
                    cout<<k<<" ";
               }
               cout<<endl;
          }

          
     }
}