// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     long long tc;
     cin>>tc;
     while(tc--)
     {
        long long n,k,x;
        cin>>n>>k>>x;

        long long mini=( k* (k+1) ) / 2;
        long long maxi=((n*(n+1))/2) - (((n-k)*(n-k+1))/2);

        // cout<<mini<<" "<<maxi<<endl;
        if(mini <= x && x <= maxi) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

     }
}