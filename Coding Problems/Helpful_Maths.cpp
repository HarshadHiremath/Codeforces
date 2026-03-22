#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    cin>>str;
    int s=str.size();
    vector<char> v;
    for(int i=0;i<s;i++)
    {
        if(str[i]!='+')
        {
            v.push_back(str[i]);
        }
    }
    string ans="";
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++)
    {
        if(i==v.size()-1)
        {
            ans=ans + v[i];
            break;
        }
        ans=ans + v[i] +'+';
    }
    cout<<ans;
}