// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define out(a) cout << a << endl

void solve()
{
    /* Code */
    ll n, k;
    cin >> n >> k;
    vector<ll> arr(n);
    for (ll i = 0; i < n; i++)
        cin >> arr[i];
    
    sort(all(arr));
    ll count = 1, maxi = 1;
    for (ll i = 1; i < n; i++)
    {
        if(arr[i]-arr[i-1]<=k) 
            count++;
        else 
            count=1;
        maxi=max(maxi, count);
    }

    cout<<(n-maxi)<<endl;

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