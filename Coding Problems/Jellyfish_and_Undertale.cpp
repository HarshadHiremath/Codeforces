// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    int tc;
    cin >> tc;
    while (tc--)
    {
        ll maxi, timer, tool;
        cin >> maxi >> timer >> tool;

        vector<ll> tools(tool);
        for (ll i = 0; i < tool; i++)
        {
            cin >> tools[i];
        }

        ll count=timer;
        for(ll i:tools)
        {
            count+=min(i,maxi-1);
        }

        cout<<count<<endl;
        
    }
}