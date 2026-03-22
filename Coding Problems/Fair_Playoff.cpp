#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;

        int m1=max(a,b);
        int m2=max(c,d);

        if(m1<c && m1<d)
        {
            cout<<"NO"<<endl;
        }
        else if(m2<a && m2<b)
        {
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
    }
}