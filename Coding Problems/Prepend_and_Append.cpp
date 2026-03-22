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
    
    string str;
    cin>>str;

    ll start=0,end=n-1;
    while(start<=end)
    {
        if(str[start]!=str[end])
        {
            start++;
            end--;
        }
        else
        break;
    }
    
    cout<<end-start+1<<endl;
    
    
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