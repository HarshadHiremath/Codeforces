// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          long long int n,k;
          cin>>n>>k;
          long long int a=0;
          for (int i = 1; i<k*2; i++)
          {
               if(i%n!=0)
               {
                    a++;
                    if(a==k)
                    {
                         cout<<i<<endl;
                         break;
                    }
               }
          }
     }
}