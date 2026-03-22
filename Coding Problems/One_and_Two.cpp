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

    ll two=0;

    for(ll i=0;i<n;i++)
    {
        if(2==arr[i]) two++;
    }
    
    if(two%2!=0)
        cout<<-1<<endl;
    else
    {
        ll half=two/2;

        for(ll i=0;i<n-1;i++)
        {
            if(arr[i]==2)
                half--;
            if( half == 0 )
            {
                cout<<i+1<<endl;
                return;
            }
            
        }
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