// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     // int n;
     // cin>>n;//5   010      

     // string s="";

     // while(n!=0)
     // {
     //      if(n&1) s="1"+s;
     //      else s="0"+s;
     //      n=n>>1;
     // }
     // cout<<s;



     string s;       //5/    1      0       1   5
      cin>>s;        //    5  + 1       

     int j=0;
     int ans=0;
     for(int i=s.size()-1;i>=0;i--)
     {
          int cal=pow(2,j);
          cal=cal*(s[i]-'0');
          ans+=cal;
          j++;
     }
     cout<<ans;
}