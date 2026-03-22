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

    vll arr(n);

    for(ll i=0; i<n; i++)
    {
        cin>>arr[i];
    }

    ll mini=INT_MAX;
    for (int i = 0; i < n-1; i++)
    {
        if(arr[i]<=arr[i+1])
        {
            ll diff=arr[i+1]-arr[i];
            mini=min(mini, (diff/2)+1);
        }
        else
        {
            cout<<0<<endl;
            return;
        }
    }
    
    cout<<mini<<endl;
    
    
    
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