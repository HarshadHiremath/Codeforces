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
    
    ll sum=0;
    for(ll i:arr) sum^=i;


    if(n%2==1)
    {
        cout<<sum<<endl;
    }
    else
    { 
        if(sum==0) 
            cout<<sum<<endl;
        else 
            cout<<-1<<endl;
    }
    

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