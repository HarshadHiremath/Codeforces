#include<bits/stdc++.h>
using namespace std;
int main()
{
    int op;
    cin>>op;
    int o=op;
    int arr[op],i=0;
    int ans=0;
    while(op--)
    {
        cin>>arr[i];
        i++;
    }

    int j=0;
    while(o--)
    {
        if(arr[j] != arr[j+1])
            ans++;
        j++;
    }
    cout<<ans;
}