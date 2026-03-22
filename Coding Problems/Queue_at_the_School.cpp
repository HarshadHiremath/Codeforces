#include <bits/stdc++.h>
using namespace std;

int main() {

    int n,count;
    cin>>n>>count;    
    string str;
    cin>>str;


    for (int j = 0; j < count; j++)
    {
        for (int i = 0; i < n-1; i++)
        {
            if(str[i]=='B' && str[i+1]=='G')
            {
                str[i]='G';
                str[i+1]='B';
                i++;
            }
        }
    }

    cout<<str;
    

}
