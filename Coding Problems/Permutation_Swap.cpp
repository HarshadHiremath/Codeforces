// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back
/*
 7 2 6 4 5 3 1


*/
ll help(vector<ll> &arr, ll i)
{
    ll temp=0;
    if(arr[i]<arr[arr[i]-1])
    {
        temp=help(arr, arr[i]-1);
    }
    else
    {
        swap(arr[i],arr[arr[i]-1]);
        temp=arr[i]-1-i;
    }
    return temp;
}




void solve()
{
    ll n;
    cin>>n;

    vector<ll> arr(n);

    for(ll i=0; i<n; i++)
        cin>>arr[i];
    
    ll i=0,k=1;
    while(i<n)
    {
        if(arr[i]==i+1)
        {
            i++;
        }
        else 
        {
            if(arr[i]<arr[arr[i]-1])
            {
                k=max(k, help(arr, arr[i]-1));
            }
            else 
            {
                k=max(k, abs(arr[i]-1-i));
                swap(arr[i],arr[arr[i]-1]);
            }
            
        }
    }

    // for(ll i:arr) cout<<i<<" ";
    // cout<<endl;
    cout<<k<<endl;
    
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