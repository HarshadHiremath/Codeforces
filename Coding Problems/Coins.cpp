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

    if(n%2==0 || n%k==0 || 2+k == n) cout<<"YES"<<endl;
    else if((n-k)%2==0 || (n-2)%k==0 ) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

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