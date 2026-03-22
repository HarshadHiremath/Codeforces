#include<bits/stdc++.h>
using namespace std;

void print(int n,string flag)
{
    for (int i = 0; i < n; i++)
    {
        if(flag=="#")
        {
            cout<<flag<<flag;
            flag=".";
        }
        else
        {
            cout<<flag<<flag;
            flag="#";
        }
    }   
    cout<<endl;
}



int main()
{
    int op;
    cin>>op;
    while(op--)
    {
        int n;
        cin>>n;

        for (int i = 0; i < n; i++)
        {
            if(i%2==0)
            {
                print(n,"#");
                print(n,"#");
            }
            else
            {
                print(n,".");
                print(n,".");
            }
        }
        
    }
}