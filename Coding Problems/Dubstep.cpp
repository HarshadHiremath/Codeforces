#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    cin>>str;
    string msg="";
    for (int i = 0; i < str.size(); i++)
    {
        if(str[i]=='W' && str[i+1]=='U' &&str[i+2]=='B')
        {
            msg=msg+" ";
            i=i+2;
        }
        else
        {
            msg=msg+str[i];
        }
    }
    for (int i = 0; i < msg.size()-1; i++)
    {
        if(msg[i]==' ' &&msg[i+1]==' ')
        {
            msg.erase(i,1);
        }
    }
    cout<<msg;
    
}