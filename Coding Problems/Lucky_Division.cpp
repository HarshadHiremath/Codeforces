#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    int flag=0;
    int arr[14]={4,7,47,44,77,74,474,477,444,447,774,777,744,747};
    for(int i = 0; i < 14; i++)
    {
        if(a%arr[i]==0)
        {
            flag=1;
            break;
        }
    }
    
    if(flag)
        cout<<"YES";
    else
        cout<<"NO";
}