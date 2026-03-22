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
          int end=n%2020;
          int ans=0;
          if(n<2020)
          {
               cout<<"NO"<<endl;
          }
          else
          {
               for (int i = 0; i < end; i++)
               {
                    ans+=2021;
               }

               if(ans>n)
               {
                    cout<<"NO"<<endl;
               }
               else if(n==ans)
               {
                    cout<<"YES"<<endl;
               }
               else if((n-ans)%2020==0)
               {
                    cout<<"YES"<<endl;
               }
               else
               {
                    cout<<"NO"<<endl;
               }

          }

     }
}