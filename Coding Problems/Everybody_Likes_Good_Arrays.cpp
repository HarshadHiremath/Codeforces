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

    string flag= arr[0] % 2 == 0 ?"odd":"even";
    int counter=0;
    for (int i = 1; i < n; i++)
    {
        if(arr[i]%2==0 && flag=="even")
        {
            flag="odd";
        }
        else if(arr[i]%2!=0 && flag=="odd")
        {
            flag="even";
        }
        else
        {
            counter++;
        }
    }
    
    cout<<counter<<endl;
    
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