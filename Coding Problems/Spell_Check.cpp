// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
        int n;
        cin>>n;

        string str;
        cin>>str;

        string name="Timur";
        sort(name.begin(),name.end());

        if(n==5)
        {
            sort(str.begin(),str.end());
            if(name==str) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else cout<<"NO"<<endl;
     }
}