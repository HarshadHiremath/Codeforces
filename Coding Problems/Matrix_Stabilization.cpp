// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin >> tc;
     while (tc--)
     {
          long long n, m;
          cin >> n >> m;
          long long arr[n][m];
          for (long long i = 0; i <n; i++)
          {
               for (long long j = 0; j <m; j++)
               {
                    cin>>arr[i][j];
               }
          }


          for (long long i = 0; i < n; i++)
          {
               for (long long j = 0; j < m; j++)
               {
                    int left,right,bottom,top;
                    left=right=top=bottom=1;
                    vector<int> v;
                    //for right
                    if(j!=m-1)
                    {
                         right=arr[i][j]>arr[i][j+1]?1:0;
                         if(right)
                              v.push_back(arr[i][j+1]);
                    }


                    //for left
                    if(j!=0)
                    {
                         left=arr[i][j]>arr[i][j-1]?1:0;
                         if(left)
                              v.push_back(arr[i][j-1]);

                    }

                    //for top
                    if(i!=0)
                    {
                         top=arr[i][j]>arr[i-1][j]?1:0;
                         if(top)
                              v.push_back(arr[i-1][j]);
                    }

                    //for bottom
                    if(i!=n-1)
                    {
                         bottom=arr[i][j]>arr[i+1][j]?1:0;
                         if(bottom)
                              v.push_back(arr[i+1][j]);
                    }

                    if(left==1 && right== 1 && top==1 && bottom==1)
                    {
                         arr[i][j]=*max_element(v.begin(),v.end());
                    }
               }
          }



          for (long long i = 0; i < n; i++)
          {
               for (long long j = 0; j < m; j++)
               {
                    cout<<arr[i][j]<<" ";
               }
               cout<<endl;
          }

     }
}