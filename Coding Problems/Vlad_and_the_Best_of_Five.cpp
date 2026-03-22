#include<bits/stdc++.h>
using namespace std;

int main()
{
    int tc;
    cin>>tc;
    while(tc--)
    {
        string str;
        cin>>str;
        int a=0,b=0;
        for (int i = 0; i < str.size(); i++)
        {
            if(str[i]=='A')
                a++;
            else
                b++;
        }

        if(a<b)
            cout<<"B"<<endl;
        else
            cout<<"A"<<endl;
        
    }
}