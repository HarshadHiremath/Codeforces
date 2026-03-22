// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
 
void solve()
{
    string str;
    cin>>str;
    if(str.size()<=1) 
    {
        cout<<str<<endl;
        return;
    }

    // if(str[0]==str[1])
    // {
    //     str[0]=str[0]+1;
    // }

    for (int i = 1; i < str.size(); i++)
    {
        if(str[i-1]==str[i])
        {
            char a='a';
            while(str[i]==a || a==str[i+1]) a++;
            str[i]=a;
        }
        
    }
    cout<<str;
    
    return;
}
int main()
{
    solve();
    return 0;
}