// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    ll n;
    cin>>n;

    ll start=1,inc=1,counter=0;
    ll ans=0;
    while(start<=n)
    {
        // cout<<start<<" ";
        start+=inc;
        counter++;

        if(counter==9) 
        {
            inc*=10;
            counter=0;
        }
        ans++;
    }
    
    cout<<ans<<endl;
    
    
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