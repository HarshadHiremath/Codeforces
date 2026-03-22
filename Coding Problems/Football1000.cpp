#include <bits/stdc++.h>
using namespace std;
int main()
{
     int n;
     cin>>n;
     n--;
     string s1,s2;
     cin>>s1;
     int a=1,b=0;
     for (int i = 0; i <n; i++)
     {
         string str;
         cin>>str;

         if(str==s1)
         {
          a++;
         }
         else{
          s2=str;
          b++;
         }
     }

     if(a>b)
     {
          cout<<s1;
     }
     else
     {
          cout<<s2;
     }
     
}