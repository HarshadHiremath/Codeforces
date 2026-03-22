#include<bits/stdc++.h>
using namespace std;
int main()
{
    int op;
    cin>>op;
    int d=op;
    double sum=0;
    while(op--)
    {
        int a;
        cin>>a;
        sum=sum+a;
    }
    double ans =(sum/d);
    cout <<fixed<< setprecision(12) << ans;
}