#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        string input;
        cin>>input;

        string str="ABCDEFG",temp="";
        for (int i = 0; i <str.size(); i++)
        {
            for (int j = 0; j < m; j++)
            {
                temp=temp+str[i];
            }
        }
        
        for (int i = 0; i < temp.size(); i++)
        {
            for (int j = 0; j < input.size(); j++)
            {
                if(temp[i]==input[j])
                {
                    input[j]=' ';
                    temp[i]='0';
                    break;
                }
            }
        }
        int ans=0;
        for (int i = 0; i < temp.size(); i++)
        {
            if(temp[i]!='0')
            ans++;
        }
        cout<<ans<<endl;
    }
}