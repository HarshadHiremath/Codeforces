// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pb push_back
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define in(a) int a; cin >> a 
#define out(a) cout<<a<<endl

void solve()
{
    /* Code */
    int n;
    cin>>n;
    string str;
    cin>>str;

    int count=1,maxi=1;
    for(int i=1;i<str.size();i++)
    {
        if(str[i]==str[i-1])
        {
            count++;
        }
        else
        {
            
            count=1;
        }
        maxi=max(maxi,count);
        
    }

    cout<<maxi+1<<endl;
    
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