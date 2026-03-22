#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int flag=0;
    string ans="";
    for (int i = 1; i <= n; i++)
    {
        if(flag==0)
        {
            ans=ans+"I hate";
            flag=1;
        }
        else{
            ans=ans+"I love";
            flag=;
        }
        if(n!=i)
            ans=ans+" that ";
    }
    cout<<ans+" it";
}