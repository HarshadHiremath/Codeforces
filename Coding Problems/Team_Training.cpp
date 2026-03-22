// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
        int n,x;
        cin>>n>>x;

        vector<int> v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }

        sort(v.begin(),v.end());

        int count=0;
        while(!v.empty() && v.back() >= x)
        {
            count++;
            v.pop_back();
        }

        reverse(v.begin(),v.end());

        int index=0;
        for(int i=0;i<v.size();i++)
        {
            index++;
            if((index*v[i])>=x)
            {
                count++;
                index=0;
            }
        }

        cout<<count<<endl;

     }
}