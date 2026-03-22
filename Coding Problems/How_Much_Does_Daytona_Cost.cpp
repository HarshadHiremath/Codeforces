// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
        int n,k;
        cin>>n>>k;
        string ans="NO";
        for(int i=0;i<n;i++)
        {
            int temp;
            cin>>temp;
            if(temp==k) ans="YES";
        }
        cout<<ans<<endl;
     }
}