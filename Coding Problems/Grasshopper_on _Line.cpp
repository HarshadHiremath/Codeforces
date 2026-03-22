// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    ll n, k;
    cin >> n >> k;

    ll count = 0, i = 0;

    if (n%k==0)
    {
        i=n-k+1;
        cout<<2<<endl;
        cout<<i<<" "<<n-i<<endl;
    }
    else
    {
        cout<<1<<endl;
        cout<<n<<endl;
    }

    return;
}

int main()
{
    int tc;
    cin >> tc;
    while (tc--)
    {
        solve();
    }
    return 0;
}