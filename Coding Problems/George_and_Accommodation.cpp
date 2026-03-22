#include<bits/stdc++.h>
using namespace std;
int main()
{
    int room;
    cin>>room;
    int ans=0;
    while(room--)
    {
        int a,b;
        cin>>a>>b;

        int c=b-a;
        if(c>=2)
            ans++;
    }
    cout<<ans;
}