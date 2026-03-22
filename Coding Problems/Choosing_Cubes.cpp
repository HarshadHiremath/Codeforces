#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, f, k;
        cin >> n >> f >> k;

        vector<int> v;
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            v.push_back(temp);
        }

        f = v[f - 1];
        sort(v.begin(),v.end());

        int maybe=0,yes=0,no=0;
        for (int i = 0; i <k; i++)
        {
            int p=v[v.size()-1];
            v.pop_back();
            if(f==p)
            {
                maybe=1;
            }
        }
        
        for (int i = 0; i < v.size(); i++)
        {
            if(v[i]==f)
                yes=1;
            else
                no=1;
        }
        
        //Now print
        if(maybe==yes==1)
        {
            cout<<"MAYBE"<<endl;
        }
        else if(yes)
        {
             cout<<"NO"<<endl;
        }
        else
        {
             cout<<"YES"<<endl;
        }
    }
}