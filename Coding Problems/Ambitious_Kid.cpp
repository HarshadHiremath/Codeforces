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

    for (ll i = 0; i < n; i++)
    {
          cin>>arr[i];
    }

    ll mini=INT_MAX;

    for(ll i:arr)
     mini=min(mini, abs(i+0));

    cout<<mini<<endl;
    
    
    
    
    return;
}

int main()
{
     solve();   
    return 0;
}