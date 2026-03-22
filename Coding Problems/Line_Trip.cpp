#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x;
        cin >> n >> x;
        vector<int> v;

        for (int i = 0; i < n; i++)
        {
            if(i==0)
            {
                int temp;
                cin>>temp;
                if(temp==0)
                {
                    v.push_back(temp);
                }
                else
                {
                    v.push_back(0);
                    v.push_back(temp);
                }
            }
            else
            {
                int temp;
                cin >> temp;
                v.push_back(temp);
            }
        }
        v.push_back(x);
        
        vector<int> v1;
        for (int i = 0; i <v.size()-1; i++)
        {
            if(i==v.size()-2)
            {
                int diff=v[i+1]-v[i];
                diff=diff+diff;
                v1.push_back(diff);
                break;
            }
            int diff=v[i+1]-v[i];
            v1.push_back(diff);
        }
        int tank=0;
        for (int i = 0; i < v1.size(); i++)
        {
            int m=max(tank,v1[i]);
            tank=m;
        }
        cout<<tank<<endl;
    }
}





