#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        vector<int> ans;
        for (int i = 0; i < v.size()-2; i++)
        {
            for (int j = i; j < v.size(); j++)
            {
                
                int maxx = *max_element(v.begin()+j, v.end());
                ans.push_back(maxx);
            }
            v.pop_back();
        }

        for (int i = 0; i < n; i++)
        {
            cout<<ans[i]<<" ";
        }
        


        int count =0,m=0;
        sort(ans.begin(),ans.end());
        for (int i = 0; i < ans.size()-1; i++)
        {
            if(ans[i]==ans[i+1])
            {
                count++;
            }
            else
            {
                m=max(count,n);
                count=0;
            }
        }
        
        cout<< count<<endl;
    }
}