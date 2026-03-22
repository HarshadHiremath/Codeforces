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
        vector<int> v1(n);
        vector<int> v2(n);
        
        for (int i = 0; i < n; i++)
        {
            cin>>v1[i];
        }
        v2=v1;
        sort(v2.begin(),v2.end());
        int flag=1;
        for (int j = 0; j < n-1; j++)
        {
            for (int i = 1; i < n-2; i++)
            {
                if(v1[i-1] < v1[i] && v1[i] > v1[i+1])
                {
                    swap(v1[i],v1[i+1]);
                }
        }
        }
        for (int i = 0; i < n; i++)
        {
            cout<<v1[i]<<" "<<v2[i];
        }
        
        if(v2==v1)
        cout<<"YES"<<endl;

        else
        cout<<"NO"<<endl;
               
    }
}