// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    ll n,q;
    cin>>n>>q;

    vector<ll> arr(n+1);
    arr[0]=0;
    ll sum=0;
    for(ll i=1;i<=n;i++) 
    {
        cin>>arr[i];
        sum+=arr[i];
        arr[i]=sum;
    }

    // for(ll i:arr) cout<<i<<" ";

    while(q--)
    {
        ll start,end,val;
        cin>>start>>end>>val;

        ll add_val=val*(end-start+1);
        ll midd_val=arr[end]-arr[start-1];

        ll total=sum-midd_val+add_val;

        if(total%2==0) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    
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