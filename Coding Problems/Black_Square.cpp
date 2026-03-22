#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,b,c,d;
    cin>>a>>b>>c>>d;

    string str;
    cin>>str;

    int aa=0,bb=0,cc=0,dd=0;
    for (int i = 0; i < str.size(); i++)
    {
        if(str[i]=='1')
            aa++;
        else if(str[i]=='2')
            bb++;
        else if(str[i]=='3')
            cc++;
        else
            dd++;
    }
    int ans=(a*aa)+(b*bb)+(c*cc)+(d*dd);
    cout<<ans;
}