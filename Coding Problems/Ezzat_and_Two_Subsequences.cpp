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
        vector<int> v;
        for (int i = 0; i < n; i++)
        {
            int element;
            cin>>element;
            v.push_back(element);
        }

        sort(v.begin(),v.end());
        int max=v[v.size()-1];
        v.pop_back();
        double sum=0;
        for (int i = 0; i < v.size(); i++)
        {
            sum=sum+v[i];
        }
        double mean=(sum/v.size());
        cout<<fixed<<setprecision(9)<<mean+max<<endl;
    }
}