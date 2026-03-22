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

    vector<ll> arr(n);
    ll mini=INT_MAX, maxi=INT_MIN;
    for(ll i=0;i<n;i++)
    {
        cin>>arr[i];
        mini=min(mini, arr[i]);
        maxi=max(maxi, arr[i]);
    }

    if(n==1) cout<<0<<endl;
    else cout<<(maxi-mini)<<endl;
    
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