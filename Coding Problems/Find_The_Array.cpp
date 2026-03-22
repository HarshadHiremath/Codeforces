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
        int flag=0;
        vector<int> v;
        int i=1;
        while(true)
        {
            v.push_back(i);
            int sum=accumulate(v.begin(),v.end(),0);
            if(n>sum)
            {
                i++;
                i++;
            }
            else
            {
                if(n==sum)
                {
                    flag=1;
                }
                break;
            }
        }
        if(flag==1)
            cout<<v.size()<<endl;
        else
            cout<<(v.size())<<endl;
    }
}