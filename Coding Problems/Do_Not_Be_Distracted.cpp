#include<bits/stdc++.h>
using namespace std;
int main()
{   
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string str;
        cin>>str;
        vector<char> vc;
        vc.push_back(str[0]);
        for (int i = 1; i < n; i++)
        {
            if(str[i] != str[i-1])
            {
                vc.push_back(str[i]);
            }
        }
        int flag=0;
        sort(vc.begin(),vc.end());
        for (int i = 0; i < vc.size()-1; i++)
        {
            if(vc[i]==vc[i+1])
            {
                flag=1;
                break;
            }
        }
        if(flag==1)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }  
    }
}