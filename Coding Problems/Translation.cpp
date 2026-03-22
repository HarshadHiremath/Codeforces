#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str,rev,ans="";
    cin>>str>>rev;

    for (int i = str.size()-1; i >=0; i--)
    {
        ans=ans+str[i];
    }
    if(rev!=ans)
        cout<<"NO";
    else
        cout<<"YES";  
}