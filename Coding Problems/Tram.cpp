#include<bits/stdc++.h>
using namespace std;
int main()
{
    int op;
    cin>>op;
    int max=0,seat=0;
    while(op--)
    {
        int exit,enter;
        cin>>exit>>enter;
        seat=seat-exit+enter;
        if(max<seat)
         max=seat;
    }
    cout<<max;
}