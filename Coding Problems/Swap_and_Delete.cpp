// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    string str;
    cin>>str;

    ll zero=0,one=0;
    for(char ch:str)
    {
        if(ch=='0') zero++;
        else one++;
    }

    ll i;
    for(i=0;i<str.size();i++)
    {
        if(str[i]=='1' && zero!=0) zero--;
        else if(str[i]=='0' && one!=0) one--;
        else break;
    }

    
    cout<<str.size()-i<<endl;
    
    return;
}

int main()
{
    int tc;
    cin>>tc;
    while(tc--)
    {
        solve();
    }
    return 0;
}