#include<bits/stdc++.h>
using namespace std;
int main()
{
    int op;
    cin>>op;
    while(op--)
    {
        int a;
        cin>>a;

        if(a%3==0)
        {
            int c1=a/3;
            int c2=c1;
            cout<<c1<<" "<<c2<<endl;
        }
        else
        {
            int c1=a/3;
            int c2=c1+1;
            if(c1+(c2*2)==a)
            {
                cout<<c1<<" "<<c2<<endl;
            }
            else
            {
                cout<<c2<<" "<<c1<<endl;
            }
        }
    }
}