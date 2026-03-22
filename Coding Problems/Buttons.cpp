// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;

    if(a>b) cout<<"First"<<endl;
    else if(b>a) cout<<"Second"<<endl;
    else if(c%2==0) cout<<"Second"<<endl;
    else cout<<"First"<<endl;  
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