#include<bits/stdc++.h>
using namespace std;

int main()
{
    int k,n,w;
    cin>>k>>n>>w;
    int c=0;
    for(int i=1;i<=w;i++)
    {
        c=c+(k*i);
    }

    if(n<c)
        cout<<c-n;
    else
        cout<<0;

}