#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<int> h;
    int a;
    cin>>a;
    h.insert(a);
    cin>>a;
    h.insert(a);
    cin>>a;
    h.insert(a);
    cin>>a;
    h.insert(a);

    int ans=h.size();
    cout<<(4-ans);
    
}