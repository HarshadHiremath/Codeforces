#include<bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        vector<int> v;
        for (int i = 0; i < n; i++)
        {
            for (int j = i+1; j < n; j++)
            {
                if(gcd(arr[i],2*arr[j]) > 1)
                {
                    if(i<j)
                    v.push_back(max(arr[i],arr[j]));
                }
            }
            
        }
        cout<<v.size()<<endl;
    }
}