#include<iostream>
using namespace std;
int main()
{
    int op,ans=0;
    cin>>op;
    while(op--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        int d=a+b+c;
        if(d>2)
        {
            ans=ans+1;
        }
    }
    cout<<ans+1;
}