// Harshad Hiremath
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
        int flag=1;
        long long count=0;
        for(int i=str.size()-1;i>=0;i--)
        {
            if(str[i]!='0' && flag==1){ 
                flag=0;
                continue;
            }
            
            if(str[i]=='0' && flag) count++;
            if(str[i]!='0') count++;
        }
        cout<<count<<endl;
     }
}