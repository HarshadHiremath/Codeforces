#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        
        if(a>b)
        {
            int ans = abs(a - b);
            if (ans % 2 == 0)
                cout << "Yes";
            else
                cout << "No";
        }
        else if(a<b)
        {
            cout << "No";
        }
        else
        {
            cout << "Yes";
        }
        cout << endl;
    }
}