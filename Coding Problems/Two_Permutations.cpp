// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    ll n,a,b;
    cin>>n>>a>>b;

    if((a+b+2)<=n || (a==b && b==n)) cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
    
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