// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    ll n,k;
    cin>>n>>k;

    vll arr(n);

    for(ll i=0;i<n;i++)
        cin>>arr[i];
    
    ll count=INT_MAX;

    for(ll i:arr)
    {
        if(i%k==0) count=0;
        else if(i<=k)
        {
            count=min(count, k-i);
        }
        else{
            count=min(count, k-(i%k));
        }
    }
    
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