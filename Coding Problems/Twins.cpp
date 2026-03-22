#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    int totalsum = 0;
    int count=0;
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        totalsum+=v[i];
    }

    int half=totalsum/2;
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());

    for (int i = 0; i <n; i++)
    {
        sum+=v[i];
        count++;
        if(half<sum)
        {
            break;
        }
    }

    cout<<count;
    
    
}