// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
        int a,b,c;
        cin>>a>>b>>c;

        int sum=a+b+c;
        if(sum%3 != 0) 
        {
            cout<<"NO"<<endl;
        }
        else
        {
            int div=sum/3;
            if(a>div || b>div)
            {
                cout<<"NO"<<endl;
            }
            else
            {
                cout<<"YES"<<endl;
            }
        }
     }
}