#include<bits/stdc++.h>
using namespace std;

int main()
{
    string  str;
    cin>>str;
    int o=0,z=0,flag=0;
    for (int i = 0; i < str.size()-1; i++)
    {
        if(str[i]==str[i+1])
        {
            if(str[i]=='0')
                z++;
            else
                o++;

            if(o==6 || z==6)
            {
                flag=1;
                break;
            }     
        }
        else
            z=o=0;
    }

    if(flag)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
    
}