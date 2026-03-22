#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    string str;

    cin>>n;
    cin>>str;
    int a=0,d=0;
    for (int i = 0; i < n; i++)
    {
        if(str[i]=='A')
            a++;
        else
            d++;
    }
    if(a==d)
    {
        cout<<"Friendship";
    } 
    else if(a>d)
    {
        cout<<"Anton";
    }
    else
    {
        cout<<"Danik";
    }
}