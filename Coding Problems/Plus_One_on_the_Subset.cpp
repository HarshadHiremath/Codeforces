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
        vector<int> v(n);

        int mini=INT_MAX,maxi=0;
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
            mini = min( mini, v[i]);
            maxi = max( maxi, v[i]);
        }
        int res=maxi-mini;
        cout<<res<<endl;
     }
}