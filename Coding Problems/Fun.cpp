// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;
bool forn(int a,int b,int c,int n)
{
     int ans=(a*b)+(a*c)+(b*c);
     if(ans<=n)
          return true;
     else 
          return false
}

bool forx(int a,int b,int c,int x)
{
     int ans=a+b+c;
     if(ans<=x)
          return true;
     else 
          return false
}


int main()
{
     int tc;
     cin >> tc;
     while (tc--)
     {
          int n, x;
          cin >> n >> x;
          int count=0;
          for (int i = 0; i < x - 2; i++)
          {
               for (int j = 0; j < x - 1; j++)
               {
                    for (int k = 0; k < x; k++)
                    {
                         if(forn(i,j,k,n) && forx(i,j,k,x))
                              count++;
                    }
               }
          }
          cout<<count<<endl;
     }
}