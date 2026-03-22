#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[5][5];
    int ans=0;
    bool flag=false;
    for(int i=0;i<5;i++)
    {
        cin>>arr[i][0]>>arr[i][1]>>arr[i][2]>>arr[i][3]>>arr[i][4];
    }

    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            if(arr[i][j]==1)
            {
                if(j<2)
                {
                    ans=ans+(2-j);
                }
                else if(j>2)
                {
                    ans=ans+(j-2);
                }
                else
                {
                    flag=true;
                    break;
                }
            }
            if(flag)
            {
                break;
            }
        }
    }
    flag=false;
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            if(arr[j][i]==1)
            {
                if(j<2)
                {
                    ans=ans+(2-j);
                }
                else if(j>2)
                {
                    ans=ans+(j-2);
                }
                else
                {
                    flag=true;
                    break;
                }
            }
        }
        if(flag)
        {
            break;
        }
    }
    cout<<ans;
}