#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int flag=0;
    for (int i = 0; i < a; i++)
    {
        int c;
        cin>>c;
        if(c<=b)
            flag++;
        else
            flag=flag+2;
    }
    cout<<flag;
}