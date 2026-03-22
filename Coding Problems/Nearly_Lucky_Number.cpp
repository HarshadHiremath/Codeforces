#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int flag=0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '4' || s[i] == '7')
        {
            flag++;
        }
    }
    if(flag==7 || flag==4)
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}