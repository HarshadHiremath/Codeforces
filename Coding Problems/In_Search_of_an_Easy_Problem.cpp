#include <bits/stdc++.h>
using namespace std;

int main() {
    int in;
    cin>>in;
    int flag=0;
    while(in--)
    {
        int a;
        cin>>a;
        if(a==1)
        {
            cout<<"HARD";
            flag=1;
            break;
        }
    }
    if(flag==0)
    {
        cout<<"EASY";
    }
}
