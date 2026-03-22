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

        int i=1;
        while(n%i==0) i++;

        cout<<i-1<<endl;
     }
}