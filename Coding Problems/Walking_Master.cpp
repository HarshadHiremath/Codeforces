// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;

    if(b>d)
    {
        cout<<-1<<endl;
        return;
    }

    ll count=0;
    ll diff = abs(d-b);
    a+=diff;
    b+=diff;
    count=diff;

    if(c>a) 
    {
        cout<<-1<<endl;
        return;
    }
    
    count+=abs(a-c);

    cout<<count<<endl;
    
    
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