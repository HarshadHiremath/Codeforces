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


    int a=0,b=0;

    for(int i:arr)
    {
        if(i==-1) a++;
        else b++;
    }

    int count=0;
    //Condition one
    while(a>b)
    {
        a--;
        b++;
        count++;
    }

    //Condition two
    while(a%2!=0)
    {
        a--;
        b++;
        count++;
    }
    
    cout<<count<<endl;
    
    
    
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