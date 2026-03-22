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
    for(ll i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    vll res=arr;
    sort(res.rbegin(),res.rend());
    
    if(arr==res) cout<<"NO"<<endl;
    else{
        cout<<"YES"<<endl;

        while(res[0]==res[1])
        {
            res.push_back(res[0]);
            res.erase(res.begin());
        }
        for(ll i:res) cout<<i<<" ";
        cout<<endl;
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