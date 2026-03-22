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
        set<int> s;
        vector<int>  v;

        for (int i = 0; i < n; i++)
        {
            int k;
            cin>>k;
            v.push_back(k);
            s.insert(k);
        }

        if(s.size()==1)
        {
            cout<<"Yes";
        }
        else if(s.size()==2)
        {
            int a=0,b=0;
            for (int i = 0; i < n; i++)
            {
                if(v[i] ==*(s.begin()))
                {
                    a+=1;
                }
                else
                {
                    b+=1;
                }
            }
            int k=a-b;
            if( a==b || abs(k)==1)
            {
                cout<<"Yes";
            }
            else
            {
                cout<<"No";
            }
        }
        else
        {
            cout<<"No";
        }
        cout<<endl;
    }
}