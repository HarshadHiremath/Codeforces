#include<bits/stdc++.h>
using namespace std;
int main()
{
     int a,b,c;
     cin>>a>>b>>c;
    
     int ans=0;
     ans=a*b*c;
     ans=max(ans,((a+b)*c)); 
     //ans=max(ans,((a+c)*b));
     ans=max(ans,(a*(b+c)));
     ans=max(ans,(a+c+b));
     cout<<ans;
}