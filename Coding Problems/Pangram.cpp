#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;

    string str;
    cin>>str;

    for (int i = 0; i < n; i++)
    {
        str[i]=tolower(str[i]);
    }

    sort(str.begin(),str.end());
    
    vector<char> c;
    c.push_back(str[0]);

    for (int i = 1; i < str.size(); i++)
    {
        if(c[c.size()-1] != str[i])
        {
            c.push_back(str[i]);
        }
    }
    
    if(c.size()==26)
        cout<<"YES";
    
    else
        cout<<"NO";
}