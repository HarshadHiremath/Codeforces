#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string str;
        cin>>str;
        int flag=0;
        for (int i = 0; i < str.size()-1; i++)
        {
            if(str[i]==str[i+1])
            {
                flag=1;
            }
            else{
                flag=0;
            }
        }
        
    }
}