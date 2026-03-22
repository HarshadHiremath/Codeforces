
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

    ll j=0, count=0;

    for(ll i=0;i<n;i++)
    {

        if(arr[i]==0)
            j++;
        else
            j=0;
        
        if(j==k)
        {
            count++;
            i++;
            j=0;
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