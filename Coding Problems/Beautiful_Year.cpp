#include <bits/stdc++.h>
using namespace std;

int main() {
    int in;
    cin>>in;
    while(true)
    {
        in++;
        int a=(in/1000);
        int b=(in/100)%10;
        int c=(in/10)%10;
        int d=(in%10);
        if(a!=b && a!=c && a!=d && b!=c && b!=d && c!=d)
        {
            cout<<in;
            break;
        }
    }
}
