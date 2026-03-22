#include<bits/stdc++.h>
using namespace std;
int main()
{
    int op;
    cin>>op;
    while(op--)
    {
        string str;
        cin>>str;
        if(str.size()>10)
        {
            cout<<str[0]<<str.size()-2<<str[str.size()-1]<<endl;
        }
        else
        {
            cout<<str<<endl;;
        }
    }
}