#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;

    while(b--)
    {
        int d=a%10;
        if(d!=0)
        {
            a=a-1;
        }
        else{
            a=a/10;
        }
    }
    cout<<a;
}