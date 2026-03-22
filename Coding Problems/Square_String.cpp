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

        if(str.size()%2 != 0) cout<<"NO"<<endl;
        else 
        {
            int mid=str.size()/2;
            string s1=str.substr(0,mid);
            string s2=str.substr(mid,mid);

            if(s1==s2) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
     }
}