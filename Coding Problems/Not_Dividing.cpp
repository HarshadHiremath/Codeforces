// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    ll int n;
    cin>>n;
    vector<ll> arr(n);

    for(ll i=0; i<n; i++)
    {
        cin>>arr[i];
    }

    for(ll i=0; i<n-1; i++)
    {
        if(arr[i]==1) arr[i]++;
    }

    for(ll i=0; i<n-1; i++)
    {
        if(arr[i+1]%arr[i]==0)
        {
            arr[i+1]++;
        }
    }

    for(ll i:arr) cout<<i<<" ";
    cout<<endl;
    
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
