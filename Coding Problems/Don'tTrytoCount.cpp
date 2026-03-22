#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a, b;
        cin >> a >> b;
        string x, s;
        cin >> x >> s;

        int count=0,flag=0;

        while(x.size()<=s.size()*40)
        {
            if(x.find(s)!=string::npos)
            {
                flag=1;
                break;
            }
            count++;
            x=x+x;
        }

        if(flag==0) cout<<-1<<endl;
        else cout<<count<<endl;
        
    }
}