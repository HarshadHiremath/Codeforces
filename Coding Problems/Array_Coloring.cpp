// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back

void solve()
{
    int n;
    cin>>n;

    vi arr(n);

    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    int sum=0;
    for(int i:arr) sum+=i;

    for(int i:arr)
    {
        int temp=sum-i;

        if(temp%2==0 && i%2==0) 
        {
            cout<<"YES"<<endl;
            return;
        }
        if(temp%2!=0 && i%2!=0) 
        {
            cout<<"YES"<<endl;
            return;
        }
    }
    
    cout<<"NO"<<endl;
    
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
