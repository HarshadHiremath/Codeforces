#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string str;
        cin>>str;
        int flag=1;
        for (int i = 0; i < n-2; i++)
        {
            if(str[i]=='.' && str[i+1]=='.' && str[i+2]=='.')
            {
                cout<<2<<endl;
                flag=0;
                break;
            }
        }

        int ans=0;
        if(flag)
        {
            for (int i = 0; i < n; i++)
            {
                if(str[i]=='.')
                    ans++;
            }
            cout<<ans<<endl;
            
        }
             
    }
}