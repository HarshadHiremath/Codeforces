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
          vector<int> result;
          for (int i = 0; i < n; i++)
          {
               string temp;
               cin>>temp;

               for (int j = 0; j <4; j++)
               {
                    if(temp[j]=='#')
                         result.push_back(j+1);
               }
          }

          for(int i=result.size()-1;i>=0;i--)
               cout<<result[i]<<" "; 
          cout<<endl;
     }
}