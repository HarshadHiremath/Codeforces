// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int n,m;
     cin>>n>>m;

     vector<int> arr;
     for (int i = 0; i < m; i++)
     {
          int temp;
          cin>>temp;
          arr.push_back(temp);
     }

     sort(arr.begin(),arr.end());

     // for(int i:arr) cout<<i<<" ";
     // cout<<endl;

     int maxi=INT_MAX;
     for(int i=0;i<=m-n;i++)
     {
          // cout<<"OK"<<i<<" ";
          int count=0;
          for(int j=i;j<i+n-1;j++)
          {
               // cout<<arr[j]<<"-"<<arr[j+1]<<" ";
               count+=abs(arr[j]-arr[j+1]);
               // cout<<count<<endl;
          } 
          maxi=min(maxi,count);
     }
     cout<<maxi;
}