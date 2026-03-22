// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
        ll n;
        cin>>n;

        vector<ll> arr(n);

        for(ll i=0;i<n;i++)
        {
            cin>>arr[i];
        }

        if(n%2==0)
        {
            cout<<2<<endl;
            cout<<1<<" "<<n<<endl;
            cout<<1<<" "<<n<<endl;
        }
        else
        {
            cout<<4<<endl;
            cout<<1<<" "<<n-1<<endl;
            cout<<1<<" "<<n-1<<endl;
            cout<<n-1<<" "<<n<<endl;
            cout<<n-1<<" "<<n<<endl;
        }
     }
}