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
        cin>>arr[i];

    map<int,int> mp;

    for(ll i=0; i<n; i++)
    {
        mp[i+1]=n-i;
    }
    
    // for(auto i:mp)
    //     cout<<i.first<<" "<<i.second<<endl;
    
    for(ll i:arr)
    {
        cout<<mp[i]<<" ";
    }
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