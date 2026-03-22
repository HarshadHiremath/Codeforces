#include <bits/stdc++.h>
using namespace std;

int main()
{
    string str;
    cin >> str;
    int low = 0, up = 0;
    for (int i = 0; i < str.size(); i++)
    {
        if ('A' <= str[i] && str[i] <= 'Z')
        {
            up++;
        }
        else
        {
            low++;
        }
    }
    string ans="";
    if (low >= up)
    {
        for (int i = 0; i < str.size(); i++)
        {
            if ('A' <= str[i] && str[i] <= 'Z')
            {
                ans=ans+char(str[i]+32);
            }
            else
            {
                ans=ans + char(str[i]);
            }
        }
    }
    else
    {
        for(int i=0;i<str.size();i++)
        {
            if('A'<=str[i] && str[i]<='Z')
            {
                ans=ans+char(str[i]);
            }
            else
            {
                ans=ans + char(str[i]-32);
            }
        }
    }

    cout<<ans;
}